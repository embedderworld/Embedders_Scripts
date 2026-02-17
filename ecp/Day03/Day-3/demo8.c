#include<stdio.h>
/*

*/
int main()
{
	int roll;
	float per;
	char grade;
/*
	printf("Enter Roll : ");
	scanf("%d",&roll);
	printf("Enter per : ");
	scanf("%f",&per);
	printf("Enter grade : ");
	scanf("%*c%c",&grade);

	printf("roll : %d  per %.2f grade : %c \n ",roll,per,grade);
*/
	float f1= 123.124;
	printf("%f \n",f1);
	printf("f1= %15f  \n",f1); // 0000000000
	//                            123.124000
	printf("f1= %.2f  \n",f1); // 123.12

	printf("f1= %10.2f\n",f1); //     123.12
	

	printf("f1= %*.*f  \n",10,2,f1);
	//Here * is used to take the width and precision from the user
	// 10.2f => 10 is width and 2 is precision
	


	return 0;
}
