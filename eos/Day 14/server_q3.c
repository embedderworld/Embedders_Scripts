8#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netinet/ip.h>


#define SERVER_ADDR "127.0.0.1"
#define PORT 2000

int main() {
	char msg[512];	
	int buffer[2], res=0;
	struct sockaddr_in server_addr, cli_addr;
	socklen_t socklen = sizeof(cli_addr);
	//1. Create server socket();
	int server_fd = socket(AF_INET, SOCK_STREAM, 0);
	if(server_fd < 0) {
		perror("server_fd() failed: ");
		_exit(1);
	}

	//2. bind
	server_addr.sin_family = AF_INET;
	server_addr.sin_port = htons(PORT);
	inet_aton(SERVER_ADDR, &server_addr.sin_addr);
	int ret_bind = bind(server_fd, (struct sockaddr*)&server_addr, sizeof(server_addr));
	if(ret_bind < 0) {
		perror("bind failed(): ");
		_exit(1);
	}
 
	//3. listen()
	int ret_list = listen(server_fd, 5);

	//6. accept() client request
	int client_fd = accept(server_fd, (struct sockaddr*)&cli_addr, &socklen);
	if (client_fd < 0){
		perror("accept failed() ");
		_exit(1);
	}

	
		read(client_fd, buffer, sizeof(buffer));
		printf("Server: Message from client: ");
		for(int i=0; i<2; i++) {
			printf("%d ", buffer[i]);
			res = res + buffer[i];
		}


		int wr_ret = write(client_fd, &res, sizeof(res));
		if(wr_ret < 0){
			perror("write() failed: ");
			_exit(10);
		}
		else 
			printf("\nServer: Result: %d send successfully\n",res);

	close(server_fd);
	shutdown(server_fd, SHUT_RDWR);

	return 0;
} //main function ends
