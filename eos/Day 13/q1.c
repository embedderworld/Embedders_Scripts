//The child process send two numbers to the parent process via message queue. The parent process
//calculate the sum and return via same message queue. The child process print the result and exit.
//The parent process wait for completion of the child and then exit.


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <unistd.h>
#include <sys/wait.h>


#define MQ_KEY 0x7218
#define p_key 721
#define c_key 882

typedef struct message_queue 
{
	long id;
	int data[2];
	int res;
}msg_t;

int main() 
{ //main function starts
	int total_num = 2;
	int pid,mqid,sum=0;
	mqid = msgget(MQ_KEY, IPC_CREAT | 0644);  //create message queue

	if(mqid < 0) 
	{  //error condition
		perror("msgget failed()");
		_exit(0);
	}

	pid = fork();

	if(pid == 0) 
	{  //child process
		msg_t m_child;
		m_child.id = c_key;

		for(int i=0; i<total_num; i++) 
		{
			printf("Enter %d. num: ", i);
			scanf("%d", &m_child.data[i]);
		}

		int chl_snd_ret = msgsnd(mqid, &m_child, sizeof(msg_t) - sizeof(long), 0);
		if(chl_snd_ret < 0) 
		{
			perror("msgsnd failed(): ");
			_exit(1);
		}

		//sleep(1);
		int chl_rcv_ret = msgrcv(mqid, &m_child, sizeof(msg_t) - sizeof(long), p_key, 0);
		if(chl_rcv_ret < 0) 
		{
			perror("msgrcv failed(): ");
			_exit(1);
		}
		else
			printf("Total sum: %d\n", m_child.res);
			_exit(0);
	}  //child process execution

	else 
	{
		msg_t m_parent;
		int pnt_rcv_ret = msgrcv(mqid, &m_parent, sizeof(msg_t) - sizeof(long), c_key, 0);
		if (pnt_rcv_ret < 0) 
		{
			perror("pnt_rcv_ret failed(): ");
			_exit(1);
		}

		// printf("Data received from child: ");
		// for(int j=0; j<total_num; j++)
		// 	printf("%d ", m_parent.data[j]);

		for(int i=0; i<total_num; i++) 
		{
			sum = sum + m_parent.data[i] ;
			//printf("sum : %d\n", sum);
		}

		m_parent.res = sum;
		m_parent.id = p_key;




		int pnt_snd_ret = msgsnd(mqid, &m_parent, sizeof(msg_t) - sizeof(long), 0);
		if(pnt_snd_ret < 0) 
		{
			perror("msgsnd() of parent failed(): ");
			_exit(1);
		}


		int n;
		waitpid(pid, &n, 0);
		printf("\nExit status: %d\n", WEXITSTATUS(n));
	}

	return 0;
} 
