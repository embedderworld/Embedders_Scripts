#include<stdio.h>
#include"header.h"
#include"header.h"

//#define var 20

#define VERSION 3

int main(void)
{
	int var = 10;
#undef VERSION

#ifndef VERSION
#define VERSION 1
#endif

	printf("var = %d\n", var);

#if VERSION == 1
	printf("This is version 1\n");
#elif VERSION == 2
	printf("This is version 2\n");
#else
	printf("This is version 3\n");
#endif
	return 0;
}




















