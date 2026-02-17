#include<stdio.h>

/*
	scanf()  =>  Use to scan the items from user
*/
int main()
{
	int a = 10;
	printf("Addres = %u \n",&a);
	printf("Enter the Num : ");
	scanf("%d",&a);//10
	printf("a = %d  &a = %u \n",a , &a);

	char ch;
	float salery;
	double emi;
	short basic;
	printf("Enter CODE : ");
	//scanf("%c",&ch);
	scanf("%*c%c",&ch); //%*c is used to skip the enter key
	printf("Enter salery : ");
	scanf("%f",&salery);
	printf("Enter EMI : ");
	scanf("%lf",&emi);
	printf("Enter basic : ");
	scanf("%hd",&basic);

	printf("a = %d , ch = %c , salery = %f , EMI = %lf , Basic = %hd \n",a,ch,salery,emi,basic);

   scanf("%d%c%lf%hd",&a,&ch,&emi,&basic);
	return 0;
}
