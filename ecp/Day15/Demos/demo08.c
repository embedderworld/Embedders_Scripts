#include<stdio.h>

typedef struct point{
	int x;
	int y;
}point_t;


void print_points(point_t *arr)
{
	printf("Points : ");
	for(int i = 0 ; i < 4 ; i++)
		printf(" (%d, %d) ", arr[i].x, arr[i].y);
	printf("\n");

}

int main(void)
{
	point_t p = {10, 10};

	point_t arr[4] = {{10, 10}, {-10, 10}, {10, -10}, {-10, -10}};
	/*
	printf("Points : ");
	for(int i = 0 ; i < 4 ; i++)
		printf(" (%d, %d) ", arr[i].x, arr[i].y);
	printf("\n");

	print_points(arr);
	*/

	printf("Points : ");
	for(int i = 0 ; i < 4 ; i++)
		printf(" (%d, %d) ", (arr + i)->x, (arr + i)->y);
	printf("\n");
	return 0;
}




















