//The client process send two numbers to the server process via inet socket. The server process
//calculate the sum and return it via same socket. The client process print the result

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <unistd.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netinet/ip.h>


#define SERVER_ADDR "127.0.0.1"
#define PORT 2000


int main() {

	struct sockaddr_in client_addr;
	int buffer[2], res;
	int client_fd = socket(AF_INET, SOCK_STREAM, 0);
	//4. create server socket
	if (client_fd < 0) {
		perror("socket failed: ");
		_exit(1);
	}

	char msg[512];

	//5. connect to client
	client_addr.sin_family = AF_INET;
	client_addr.sin_port = htons(PORT);
	inet_aton(SERVER_ADDR, &client_addr.sin_addr);
	int ret_conn = connect(client_fd, (struct sockaddr*)&client_addr, sizeof(client_addr));

		printf("Client: Enter number: \n");
		for(int i=0; i<2; i++) {
			printf("%d. num: ", i+1);
			scanf("%d",&buffer[i]);
		}

		//7. Write to the server
		write(client_fd, buffer, sizeof(buffer));
		read(client_fd, &res, sizeof(res));
		printf("Client: Result:  %d\n", res);


	close(client_fd);
	return 0;
} //main function ends



