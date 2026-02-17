#include<stdio.h>


/*
On  success,  these  functions return the number of input items successfully matched and assigned;
this can be fewer than provided for, or even zero, in the event of an early matching failure
*/

int main()
{
/*
	int n1,n2,x;
	printf("Enter num : ");//12345
	x = scanf("%2d%2d",&n1,&n2);
   //             12

	printf("n1 = %5d  n2 = %5d \n",n1,n2);
	printf("x = %d \n",x);//2

*/
	float f1;
	int x;
	printf("Enter num : ");// 3.12456
	x =scanf("%3f",&f1);//3.1
	printf("f1 = %f\n",f1);//3.1
	printf("x = %d \n",x); //1




	return 0;
}
