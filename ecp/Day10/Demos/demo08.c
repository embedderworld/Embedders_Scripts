#include<stdio.h>

int main(void)
{
	int num = 10;
	int *pnum = &num;
	int **ppnum = &pnum;

	printf("num = %d [ %u ]\n", num, &num);
	printf("pnum = %u [ %u ]\n", pnum, &pnum);
	printf("ppnum = %u [ %u ]\n", ppnum, &ppnum);

	printf("num = %d\n", **ppnum);
	printf("sizeof(ppnum) = %d\n", sizeof(ppnum));

	return 0;
}
