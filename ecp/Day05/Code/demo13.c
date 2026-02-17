#include<stdio.h>

/*
    Infinite Loop

    while(1) 
    {
        // code
    }
    //-------------------------------
	for( ; ; )
	{
		// code
	}
*/

int main()
{  
    /*
    while(1)
    {
        printf("Desd \n");  // print DESD infinite times
    }
    */

    int n1 = 10;
    /*
    while(n1++, ++n1, 0)  //here 0 is consider as a condition
    {                     //() last value is consider as a condition

        printf("DESD \n"); //so it not print DESD
	}
    */

    /*
    int n1 = 10;

    //    10-- ,8 => True
    //    8     6 => true
    //    6     4 => true
    //    4     2 => true
    //    2     0 => false
    while(n1--, --n1) // control goes on while condition until condition not get false
    {
        printf("DESD \n");
    }
    
    while(printf("x")) // it print x infinite times
	{
		printf("DESD \n"); // it print DESD infinite times
	}
	*/

	//------------------------------------------------------

    // Infinite for loop
    /*
    for( ; ; )
    {
        printf("Desd...\n"); // print DESD infinite times
    }
    */

    //   init               condi     modif
    for(int i = 0, j = 0 ;         ; i++, ++i, i++)
    {
        printf("%d  Desd...\n", i); // print DESD infinite times
    }

    return 0;
}













