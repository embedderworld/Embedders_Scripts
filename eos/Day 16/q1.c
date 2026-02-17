//Thread does sum of integers in given range (start number and end number). Print result in main()

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

struct data{
	int d1;
	int d2;
} ;

// int res;


void *range_sum(void *param) { //main program
	struct data *ptr = (struct data *)param;
	int *res = (int *)malloc(sizeof(int));
	 *res = 0;
	for(int i = ptr->d1; i<=ptr->d2; i++)
		*res = *res + i;

	return res;
} //range_sum function ends


int main() { //main function

	pthread_t thread1;
	struct data th_data1;
	printf("Enter first number: ");
	scanf("%d", &th_data1.d1);
	printf("Enter second number: ");
	scanf("%d", &th_data1.d2);
	int res;
	int ret = pthread_create(&thread1, NULL, range_sum, &th_data1);
	if (ret < 0) {
		perror("pthread_create() failed: ");
		_exit(1);
	}
	ret = pthread_join(thread1, (void **)&res);
	if (ret < 0) {
		perror("pthread_join function failed: ");
		_exit(10);
	}

	printf("Addtion of number between %d and %d = %d\n", th_data1.d1, th_data1.d2, res);

	return 0;
} //main function exit
