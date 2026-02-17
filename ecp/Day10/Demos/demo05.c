#include<stdio.h>


int main(void)
{
	int num = 10;
	char ch = 'A';
	double pi = 3.142;

	int *pnum = &num;
	char *pch = &ch;
	double *ppi = &pi;

	printf("num = %d, ch = %c, pi = %lf\n", num, ch, pi);
	printf("&num = %u, &ch = %u, &pi = %u\n", &num, &ch, &pi);
	
	printf("pnum = %u, pch = %u, ppi = %u\n", pnum, pch, ppi);
	printf("num = %d, ch = %c, pi = %lf\n", *pnum, *pch, *ppi);


	printf("sizeof(pnum) = %d\n", sizeof(pnum));
	printf("sizeof(pch) = %d\n", sizeof(pch));
	printf("sizeof(ppi) = %d\n", sizeof(ppi));

	printf("SF(pnum) = %d\n", sizeof(int));
	printf("SF(pch) = %d\n", sizeof(char));
	printf("SF(ppi) = %d\n", sizeof(double));

	return 0;
}






