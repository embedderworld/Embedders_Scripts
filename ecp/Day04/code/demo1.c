#include<stdio.h>

// Relational Operator

int main()
{
    int n1=10 , n2 = 20;
    int res;

    // Check if n1 is less than n2
    res = n1 < n2 ;  // 10 < 20 // True (1)
    printf("res = %d \n",res);//1

    // Check if n1 is greater than n2
    res = n1 > n2 ; // 10 > 20 =>  False
    printf("res = %d \n",res);//0

    // Check if 100 is greater than or equal to 200
    res = 100 >= 200 ; // False
    printf("res = %d \n",res);//0

    // Check if 100 is less than or equal to 200
    res =  100 <= 200 ; //True
    printf("res = %d \n",res);//1

    // Check if 10 is equal to 10
    res = 10 == 10 ;//True
    printf("res = %d \n",res);//1

    // Check if 10 is equal to 20
    res = 10 == 20 ;//False
    printf("res = %d \n",res);//0
    
    // Check if 10 is not equal to 20
    res = 10 != 20; // True
    printf("res = %d \n",res);//1

    // Check if 10 is not equal to 10
    res = 10 != 10; // False
    printf("res = %d \n",res);//0

    // Uncommenting the following line will cause an error
    // res = 10=!20;//Error
    // 10 =  !20  //Error

    // Logical NOT operation on n1
    res =!n1;  //res = !10 ; res =  0
    printf("res =!n1;  => %d \n", res);

    // Assignment with logical NOT operation
    res = n1=!20;
    printf("res = n1=!20;  => %d \n", res);

    return 0;
}