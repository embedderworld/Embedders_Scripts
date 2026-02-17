#include<stdio.h>

/*
    -use nested if else
	Find Max from 3 number

	
	conditional operator
		-ternary operator
	
*/
int main()
{
	int n1,n2,n3;
	printf("Enter 3 Num : ");
	scanf("%d%d%d",&n1,&n2,&n3);

	//80 120 190
	//  
	if( n1 > n2   )
	{
		//n1 is greater than n2
		if( n1 > n3 )
		{
			printf("Max Num  N1 = %d \n",n1);
		}
		else
		{
			printf("Max Num  N3 = %d \n",n3);
		}
	}

	else
	{
		//n2 is greater than n1
		if( n2 > n3  )	
			printf("Max Num  N2 = %d \n",n2);
		else
			printf("Max Num  N3 = %d \n",n3);
	}

	//------------------------------------------------------------------------------
    //               cond  ?  true            false                cond   ?     true           false
	(n1 > n2 ) ? ((n1 > n3)?printf("N1\n") : printf("n3\n"))   : ((n2 > n3)? printf("n2\n"):printf("n3\n") )  ;
	// cond                      True                                    False

	//10 > 20 ? printf("n1") : return ;// Jump stat not allow

  
	return 0;
}
