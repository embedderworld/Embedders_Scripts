#include<stdio.h>
#include<limits.h>

/*
	Print The Size , Ranges , Format Specifier of Data Type using MACROS
*/

int main()
{
	printf("%s  \n","Sunbeam");//Sunbeam

	printf("---------------------------------------------------------------------\n");
	printf("Data-type    Format-Specifier Size Min-Range  Max Range\n");
	printf("---------------------------------------------------------------------\n");
	printf("%-13s   %-10s   %-5d    %-8d %-8d      \n","char","%c",sizeof(char),SCHAR_MIN,SCHAR_MAX);
	printf("%-13s   %-10s   %-5d    %-8d %-8d      \n","Unsigned char","%c",sizeof(unsigned char),0,UCHAR_MAX);


	
	printf("%-13s   %-10s   %-5d    %-ld %-8ld     \n","long","%ld",sizeof(long),LONG_MIN,LONG_MAX);
	printf("%-13s   %-10s   %-5d    %-8lu %-8lu      \n","Unsigned long","%lu",sizeof(unsigned long),0,ULONG_MAX);
	return 0;
}





