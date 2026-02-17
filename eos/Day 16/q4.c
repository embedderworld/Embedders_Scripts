//One thread prints "SUNBEAM" continuously, and other thread prints "INFOTECH" continhously. Only
//one should print at a time starting with "SUNBEAM". Hint: using condition variables.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>
#include <semaphore.h>

int cnt=0;
pthread_mutex_t m;
pthread_cond_t c;
pthread_cond_t c1;
int sun_flag = 0;
int info_flag = 1;
void* thread_sunbeam(void *param){  //thread 2 function

	//P(s)
	char *str = "Sunbeam\n";
	while(1) {
		pthread_mutex_lock(&m);
		while(info_flag == 0){
			pthread_cond_wait(&c1, &m);
		};
		printf("%s", str);
		sleep(1);
		sun_flag = 1;
		info_flag = 0;
		//send wakeup signal
		pthread_cond_signal(&c); 
		//V(s)
		pthread_mutex_unlock(&m);
	}
	return NULL;

} //thread_fun2 function


void* thread_infotech(void *num) { //thread 1 function

	char *str = "Infotech\n";
	while(1) {
		//P(s)
		pthread_mutex_lock(&m);
		while(sun_flag == 0){
			pthread_cond_wait(&c, &m); //wait condition 
		}
		printf("%s", str);
		sleep(1);
		//V(s)
		sun_flag = 0;
		info_flag = 1;
		pthread_cond_signal(&c1);
		pthread_mutex_unlock(&m);
	}
	return NULL;

} //thread_fun1 ends


int main() {	//main function
	pthread_t it, dt;
	int ret;

	// 1. Initialize mutex
	ret = pthread_mutex_init(&m, NULL);
	if (ret < 0){
		perror("pthread_mutex_init() failed: ");
		_exit(1);
	}

	// 2. condition initialization
	ret = pthread_cond_init(&c, NULL);
	ret = pthread_cond_init(&c1, NULL);
	if (ret < 0){
		perror("pthread_cond_init failed: ()");
		_exit(0);
	}

	//create threads
	ret = pthread_create(&it, NULL, thread_sunbeam, NULL);
	if (ret < 0){
		perror("sunbeam pthread_create() failed : ");
		_exit(1);
	}

	ret = pthread_create(&dt, NULL, thread_infotech, NULL);
	if (ret < 0) {
		perror("infotech pthread_create() failed: ");
		_exit(1);
	}

	pthread_join(it, NULL);
	pthread_join(dt, NULL);

	// 3. destroy condition mutex
	pthread_cond_destroy(&c);
	pthread_cond_destroy(&c);
	// 4. destroy mutex
	pthread_mutex_destroy(&m);
	return 0;
} //main function ends
