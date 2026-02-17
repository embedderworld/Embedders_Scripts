#include<stdio.h>

//int __attribute__((cdecl)) fun(int n1, int n2, int n3)
int __attribute__((stdcall)) fun(int n1, int n2, int n3)
//int __attribute__((fastcall)) fun(int n1, int n2, int n3)
{
	printf("%d %d %d\n", n1, n2, n3);
}

int main(void)
{

	printf("%d %d %d\n", 10, 20, 30);
	
	fun(10, 20, 30);

	return 0;
}




















