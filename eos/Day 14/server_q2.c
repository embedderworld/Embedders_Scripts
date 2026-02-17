//Create message queue to send the ﬁfo name and ﬁle name from client to server. Send given ﬁle to
//the client via the given ﬁfo. Client should accept that ﬁle and save to disk.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>

#define SOCK_FILE "/tmp/mysock"

int main() {
	char msg[512];
	int buffer[2], res=0;
	struct sockaddr_un server_addr, cli_addr;
	socklen_t socklen = sizeof(cli_addr);
	//1. Create server socket();
	int server_fd = socket(AF_UNIX, SOCK_STREAM, 0);
	if(server_fd < 0) {
		perror("server_fd() failed: ");
		_exit(1);
	}

	//2. bind
	server_addr.sun_family = AF_UNIX;
	strcpy(server_addr.sun_path, SOCK_FILE);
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
	unlink(SOCK_FILE);

	return 0;
} //main function ends
