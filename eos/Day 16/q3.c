//Create a thread to sort given array of "n" integers using bubble sort. Main thread should print the
//result after sorting is completed. Hint: struct array { int *arr; int size; } Pass struct address to thread
//function (via arg4 of pthread_create()).

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <unistd.h>
int size=0;


void* thread_selection_sort(void *param) {  //thread for selection sort

	int *arr = (int *)param;
	int smallest_index = 0;

	for(int i=0; i<size-1; i++) {

		smallest_index = i;

		for(int j=i; j<size; j++) {
			if(arr[j] < arr[smallest_index])
				smallest_index = j;
			}

	   //swap smallest_index, i
	   int temp = arr[i];
	   arr[i] = arr[smallest_index];
	   arr[smallest_index] = temp;

	}

	return NULL;
}  //thread_selection_sort


int main() {  //main function

	int ret;
	pthread_t th_id;
	printf("Enter array Size: ");
	scanf("%d", &size);
	int arr[size];
	printf("Enter array elements: ");

	for(int i=0; i<size; i++){   //input array elements from user
		scanf("%d",&arr[i]);
	}

	printf("Array befor sort: ");
	for(int i=0; i<size; i++){
		printf("%d ", arr[i]);
	}
		printf("\n");

	//create thread
	ret = pthread_create(&th_id, NULL, thread_selection_sort, arr);
	if (ret < 0){
		perror("pthread_create faild(): ");
		_exit(1);
	}

	pthread_join(th_id, NULL);

	printf("Array after sort: ");
	for(int i=0; i<size; i++){
 		printf("%d ", arr[i]);
	}

	printf("\n");

	return 0;
} //main function ends



