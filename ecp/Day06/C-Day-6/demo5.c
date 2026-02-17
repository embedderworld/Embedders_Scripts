#include<stdio.h>
/*
	Continue
	 -used inside the loop only
	 -it skips the statment after the continue
*/



int main()
{
	/*
	int n1=2;
	//     2   <= 20
	while( n1  <= 20  )
	{
	 //    2 % 4 
		if( n1 % 4== 0)
			printf("%d ..",n1);

		n1++;
		continue;
			printf("Hello...dead  \n");
		
	}
	
	
	int n1 = 1;

	while( n1++ ,  n1  <= 10)
	{
		if( n1 % 2 == 0 )
		{
			printf("even %d \n",n1);

			continue;
			printf("one \n"); //skip
			printf("Two\n");
		}
		printf("C - prog \n");
	}
	*/
	//-----------------------------------------------------
/*
	int i;
	for( i=1 ; i <= 10 ; i++ )
	{
		printf("%d - DESD \n ",i);
		continue;
		printf("Hello\n	");
	}i
	*/
   //--------------------------------------------------------
	int x= 1;
	//          1
	//->       1                        --3            2
	for( printf("%d \n",x) ;  x < 5 ; printf("%d \n", x++) )
	{
		continue;
		printf("Hi..\n");
	}



	return 0;
}

#include<stdio.h>
/*
    Continue
     - used inside the loop only
     - it skips the statement after the continue
*/

int main()
{
    // Example 1: Using continue in a while loop
    int n1 = 1;
    while(n1 <= 10)
    {
        if(n1 % 2 == 0)
        {
            printf("Even number: %d\n", n1);
            n1++;
            continue; // Skip the rest of the loop for even numbers
        }
        printf("Odd number: %d\n", n1);
        n1++;
    }

    //-----------------------------------------------------
    // Example 2: Using continue in a for loop
    int x = 1;
    for(printf("%d \n", x); x < 5; printf("%d \n", x++))
    {
        continue;
        printf("Hi..\n"); // This statement will be skipped
    }
	//-----------------------------------------------------
	  // Using continue in a loop
	  printf("Continue Example:\n");
	  for (int i = 1; i <= 5; i++) 
	  {
		  if (i == 3) 
		  {
			  printf("Skipping i = %d\n", i);
			  continue; // Skips the rest of the loop for this iteration
		  }
		  printf("%d ", i);
	  }
	  printf("\n");

    return 0;
}
















