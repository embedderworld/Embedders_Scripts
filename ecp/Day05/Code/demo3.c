#include<stdio.h>
/*
    - enum :
        - It is an user Defined Data Type
        - It is used to define a group of named constants.
        - It is used to define a group of named integer constants.
        - It is used to define a group of named integer constants which makes the code more readable and understandable.

        -syntax:
            enum enum_name { item-1,item-2,item-3.... };
            enum enum_name n1;

        -By default the first field is 0 and the next field is 1 and so on.
        -We can also assign values to the fields.
*/

int main()
{
    // Define an enum for weekdays
    enum weekdays { MON, TUES, WED, THURS, FRI, SAT, SUN };	
    //               0    1     2     3     4    5    6
    
    // printf("size of enum : %d..\n",sizeof(enum weekdays));

    // Declare variables of type enum weekdays
    enum weekdays d1, d2, d3;
    d1 = MON;  // Assign MON (0) to d1
    d2 = TUES; // Assign TUES (1) to d2
    d3 = WED;  // Assign WED (2) to d3

    // Print the values of d1, d2, and d3
    printf("d1 = %d d2 = %d d3 = %d \n", d1, d2, d3);
    // Output: d1 = 0 d2 = 1 d3 = 2

    // Print the values of MON, TUES, and WED
    printf("%d  %d  %d  \n", MON, TUES, WED);
    // Output: 0  1  2

    return 0;
}