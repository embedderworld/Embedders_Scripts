#include<stdio.h>

// Find factorial of given num
//	- Normal function
//  - Using recursion

// 5!  = 1 * 2 * 3 * 4 * 5
//     = 120

//int my_fact(int);

int rec_fact(int);

int main()
{
    int num;
    printf("Enter the Num : ");
    scanf("%d",&num);

    //int res= my_fact(num);

    int res  = rec_fact(num);
    printf(" %d! = %d \n",num,res);

    return 0;
}

//-------------------------------------------
// Recursive function to find factorial
//                5
int rec_fact(int num )
{
    int fact=1;
    //1.Terminating Condition
    if( num <= 0 )
        return 1;
    else
    //2.Formula
        fact= num * rec_fact( num - 1 );

    return fact;

}

//-------------------------------------------
/*
// Iterative function to find factorial
int my_fact(int num)
{
    int fact=1;
    int i= 1;
    // 
    while(i <= num )
    {
        fact = fact * i;
        i++;
    }
    return fact;
}
*/
//--------------------------------------------