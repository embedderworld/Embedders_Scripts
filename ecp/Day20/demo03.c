#include<stdio.h>
#include<stdarg.h>

void vfun(int count, ...)
{
	va_list args;
	va_start(args, count);

	for(int i = 0 ; i < count ; i++)
		printf("arg[%d] = %d\n", i, va_arg(args, int));

	va_end(args);
}

int main(void)
{
	vfun(3, 10, 20, 30);

	vfun(5, 11, 22, 33, 44, 55);
	return 0;
}




















