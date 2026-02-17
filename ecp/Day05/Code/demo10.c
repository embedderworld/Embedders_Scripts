#include<stdio.h>

int main()
{
	//Take num from user sum of digit,rev , palindrome;


	int num, sum=0,rev=0,rem;
	printf("Enter The num : ");
	scanf("%d",&num);
	int temp = num;

	/*
	//------------------------------------------------------------
	Print sum of digit of given num
	//123 =>  1 + 2 +3  => 6
    //123 => 321
    //36654 => num 5

	//    123> 0
	//    12 > 0
	//    1 >0
	//    0 > 0
	while(num > 0 )
	{
		rem = num % 10;//rem => 3
		//    123 % 10 //rem => 3
		//    12  % 10 //rem => 2
		//    1   % 10 //rem => 1
		sum = sum + rem;
		//      0 + 3  => sum =3
		//      3 + 2 => 5
		//     5  + 1 => 6
		//sum += rem;
		num = num / 10; //Modification
		 //   123/10   => 12
		 //    12/10   => 1
		 //     1 / 10 => 0
	}
	printf("sum of num = %d \n",sum);
	//------------------------------------------------------------
	
	//Reverse of given num and check it is palindrome or not

	rev=0;
	while( num != 0 )
	{
		rem = num % 10;
		rev = rev * 10 + rem;
		num = num / 10;
	}
	printf("rev : %d \n",rev);
	
	if(rev == temp )
		printf("Num is palindrome..\n");
	else
		printf("not palindrome \n");
	//------------------------------------------------------------
	*/

	//Count of digit of given num
	int count =0;
	//    0  !=0
	while( num != 0 )
	{
		rem = num % 10; //1 % 10 => 1
		count++;// 3
		num = num / 10;// 0
	}
	printf("count of digit : %d \n",count);//3



	return 0;
}






