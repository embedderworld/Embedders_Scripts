#include<stdio.h>
/*
    External Typecasting
	- It is done by the user explicitly
	- It is done by the user using the typecasting operator
	- It is done to convert the data from one data type to another data type
	- It is done to avoid the loss of data
*/

int main()
{

    int n1=10 , n2=3;
    float res;

    //res = n1 / n2 ;
    //res = (float)n1 / (float)n2 ;
    res = (float)n1 / n2 ;
    printf("res1 = %.2f \n",res);//3.33

    res = n1 / n2 ;

    res = 10 / 3; //3.00
	
    res = 10 / 3.0f ; // 3.33

    printf("res1 = %.2f \n",res);//3.00

	//----------------------------------------------
	//Internal Typecasting
	//char + int => int
    char ch1 = -10, r1;  // 1 111 1010
    unsigned char ch2 = 2 , r2; // 0000 0010

    // Adding signed and unsigned char values
    r1 = ch1 + ch2 ;//246 + 2 = > 248
    printf("r1 = %u \n",r1);// 1
    
    // Adding signed and unsigned char values
    r2 = ch1 + ch2 ;//246 + 2  => 248
    printf("r2 = %u \n",r2);

    return 0;
}