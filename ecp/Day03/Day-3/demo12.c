

#include<stdio.h>
/*
	Unary operator  => req only one operand
	++ => increment  [Pre and post]
	-- => Decrement  [Pre and post]

*/

int main()
{
	int n1 = 10 , n2 = 20 , res;
	/*
	//  ++  
	// 1.1 Pre increment

	//++n1;  //n1 = n1 + 1
	printf("n1 = %d \n ",n1); // 11

	// 1.2 post increment
	//n1++;
	printf("n1 = %d \n",n1++); // 10
	printf("n1 = %d \n",n1);  // 

	res = n1++;
	//step 1 :	res = num
	//step 2 : num = num + 1
	printf("res = %d\tnum = %d\n", res, n1);


	*/

	//  res = ++num;	//res =11 	num = 11
	//	step 1 : num = num + 1
	//	step 2 : res = num

	printf("res = %d\tnum = %d\n", res, n1);

//------------------------------------------------------
	//2. --  =>Decrement
	//2.1 => Pre drecement
	n1 = 10;
	res = --n1 ; // n1 =9 , res = 9
	//	step 1 : num = num - 1
	//	step 2 : res = num
	printf("res = %d ,  n1 = %d \n " ,res, n1 ); 
	//            9          9

	//2.2 =>Post Decrement
	n2 = 20;
	//res = n2--; // res = 20 , n2 = 20
	//printf("res = %d , n2 = %d \n",res , n2);
	
	printf(" n2 = %d \n", n2--  );//20
	printf(" n2 = %d \n", n2  );//20

	res = n1--;
	//step 1 :	res = num
	//step 2 : num = num - 1
	printf("res = %d\tnum = %d\n", res, n1);

	//------------------------------------------------------
	int x=10;
	printf("x = %d",x++ );//10
	//11
	printf("x = %d",x++);//11
	//              11++
	//12
	printf("x = %d \n",++x);//13
	//                 ++12
	return 0;
}

























