#include<stdio.h>

// Function prototype for calculating power
int my_pow(int base, int index);

int main()
{
    int base = 2, index = 1;

    // Calculate base raised to the power of index
    int res = my_pow(base, index);

    // Print the result
    printf("res = %d \n", res);

    return 0;
}

//------------------------------------------
// Recursive function to calculate power
// base^index
int my_pow(int base, int index)
{
    int res = 1;
    // Base case: any number raised to the power of 0 is 1
    if (index == 0)
        return 1;
    // Base case: any number raised to the power of 1 is the number itself
    else if (index == 1)
        return base;
    else
        // Recursive case: base * (base^(index-1))
        res = base * my_pow(base, index - 1);

    return res;
}

//-----------------------------------------
/*
// Iterative function to calculate power
// base^index
int my_pow(int b, int i)
{
    int res = 1;
    int j;
    // Loop to multiply base, index times
    for (j = 1; j <= i; j++)
    {
        res = b * res;
        // Example: 2^3
        //    2  * 1 => 2
        //    2  * 2 => 4
        //    2  * 4 => 8
    }
    return res;
}
*/
//-----------------------------------------