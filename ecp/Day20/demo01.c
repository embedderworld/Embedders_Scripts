#include<stdio.h>

//#pragma pack(1)

struct  __attribute__((__packed__)) test{
	int a;		//	4
	char b;		//	1
	short c;	//	2
	int d;		//	4
	short e;	//	2
	char f;		//	1
	int g;		//	4
};				//	18

int main(void)
{
	printf("sizeof(struct test) = %d\n", sizeof(struct test));
	return 0;
}




















