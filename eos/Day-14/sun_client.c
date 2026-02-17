#include <stdio.h>
#include <unistd.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <string.h>

#define SOCK_FILE   "/tmp/mysock"

int main(int argc, char *argv[]) {
    int ret, cli_fd;
    struct sockaddr_un serv_addr;
    char msg[512];
    if(argc != 2){
        printf("Pass msg as cmd line arg\n");
        _exit(0);
    }
    //4. create client socket
    cli_fd = socket(AF_UNIX, SOCK_STREAM, 0);
    //5. connect to server socket
    serv_addr.sun_family = AF_UNIX;
    strcpy(serv_addr.sun_path, SOCK_FILE);
    ret = connect(cli_fd, (struct sockaddr*)&serv_addr, sizeof(serv_addr));
    
    //7. send data to server
    write(cli_fd, argv[1], strlen(argv[1])+1);
    
    //10. read data from server
    read(cli_fd, msg, sizeof(msg));
    printf("server: %s\n", msg);
    
    //11. close client socket
    close(cli_fd);
    return 0;
}

