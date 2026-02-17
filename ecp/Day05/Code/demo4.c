#include<stdio.h>

int main()
{
    /*
    enum month { JAN, FEB, MAR, APR, MAY, JUNE, JULY, AUG, SEPT, OCT, NOV, DEC };
    enum month m1; // m1 is a variable of enum
	

    typedef enum month MONTH; // MONTH is a nickname for enum
    MONTH m2, m3; // m2, m3 are variables of enum
    */

    // enum month { JAN, FEB, MAR, APR, MAY, JUNE, JULY, AUG, SEPT, OCT, NOV, DEC } m1, m2, m3; // m1, m2, m3 are variables of enum

    // typedef enum month { JAN, FEB, MAR, APR, MAY, JUNE, JULY, AUG, SEPT, OCT, NOV, DEC } MONTH; // MONTH is a nickname for enum

    
    // enum day { MON, TUE, WED, THURS, FRI, SAT, SUN };
    //            0    1    2      3     4    5    6 	<= value of enum


    // enum day { MON = 10, TUE, WED, THURS, FRI, SAT, SUN };//
    //            10       11   12     13    14    15    16

    /*
    enum day { MON = 10, TUE, WED, THURS = 10, FRI, SAT, SUN } d1, d2, d3;
    //            10       11   12     10       11   12    13

    d1 = MON;   // d1 = 10	
    d2 = THURS; // d2 = 10
	d3 = FRI;   // d3 = 11
    printf("d1 = %d  d2 = %d \n", d1, d2);
    */

    /*
    int x = 10;
    enum demo { d1 = x, d2, d3 };  // ERROR: Enumeration value must be an integer constant
    //             10    11  12
    printf("d1 = %d, d2 = %d, d3 = %d \n", d1, d2, d3);
    //           10       11      12
    printf("sizeof d1 = %lu \n", sizeof(d1));// 4	
    //                   4
    */

    // enum demo { 10, d2, d3 }; // ERROR: Enumeration value must be an identifier

    // enum demo { d1 = 10.12, d2, d3 }; // ERROR: Enumeration value must be an integer constant

    /*
    enum demo { d1, d2, d3 };
    //            0   1   2
    enum demo1 { d3, d2, d1 }; // ERROR: Duplicate enumeration value
    //            0   1   2

    printf("d3 = %d, d2 = %d, d1 = %d \n", d3, d2, d1);
    */

    // enum demo { d1 = 10, d2, d3, d1 = 20 }; // ERROR: Duplicate enumeration value

    enum demo { d1, d2, d3, D1 }; // Allowed

    return 0;
}