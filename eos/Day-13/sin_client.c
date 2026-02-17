#include<stdio.h>
#include<unistd.h>
#include<sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include<string.h>

#define SERV_ADDR   "127.0.0.1"
#define SERV_PORT   2809

int main(void)
{
    int cli_fd;
    struct sockaddr_in serv_addr;
    char msg[64];

    //1. create a socket endpoint
    cli_fd = socket(AF_INET, SOCK_STREAM, 0);
    if(cli_fd < 0){
        perror("socket() failed");
        _exit(1);
    }

    //2. connect with server socket
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(SERV_PORT);
    inet_aton(SERV_ADDR, &serv_addr.sin_addr);
    connect(cli_fd, (struct sockaddr *)&serv_addr, sizeof(serv_addr));
    
    do{
        //6. write msg for client
        printf("client : ");
        gets(msg);
        write(cli_fd, msg, strlen(msg) + 1);
        //5. read msg from client
        read(cli_fd, msg, sizeof(msg));
        printf("server : %s\n", msg);
    }while(strcmp(msg, "bye") != 0);

    //7. close the file descriptor of client
    close(cli_fd);
    
    return 0;
}