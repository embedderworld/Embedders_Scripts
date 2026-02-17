#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>


#define SOCK_FILE "/tmp/mysock"


int main() {

	struct sockaddr_un client_addr;
	int buffer[2], res;
	int client_fd = socket(AF_UNIX, SOCK_STREAM, 0);
	//4. create server socket
	if (client_fd < 0) {
		perror("socket failed: ");
		_exit(1);
	}

	char msg[512];

	//5. connect to client
	client_addr.sun_family = AF_UNIX;
	strcpy(client_addr.sun_path, SOCK_FILE);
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



