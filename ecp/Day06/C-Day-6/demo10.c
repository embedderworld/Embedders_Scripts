#include<stdio.h>
#include<math.h>
/*
	//Accept num from user:
		- sum of digit
		- rev
		- palindrome
		- count of digit
		- Armstrong

*/
int main()
{
	int num;
	int sum=0 , rem , rev=0, temp, count=0 ;
	double arm=0;
	enum choice { EXIT,SUM_OF_DIGIT,REVRSE,PALINDROME,COUNT_DIGIT,ARMSTRONG  };
	//             0        1         2         3          4         5

	typedef enum choice CHOICE;
	CHOICE ch;

	do
	{
		printf("Enter the num : ");
		scanf("%d",&num);

		printf("0.EXIT\n");
		printf("1.Sum of Digit \n");
		printf("2.Reverse the Num :\n");
		printf("3.Check for Palindrome \n");
		printf("4.Count of Digit \n");
		printf("5.Check For Armstrong \n");
		printf("Enter Choice : ");
		scanf("%d",&ch);
		

        sum=0 , rem=0 , rev=0, temp=0, count=0 , arm=0;
		temp=num;
		switch(ch)
		{
			case EXIT :printf("Bye...\n");
						break;

			case SUM_OF_DIGIT: while( num != 0)
							   {
									rem= num % 10;
									sum = sum + rem;
									num = num/10;
							   }
							   printf("sum %d = %d \n",temp,sum);
			      		break;

			case REVRSE: while( num != 0)
						{
							rem= num % 10;
							rev = rev * 10 + rem;
							num = num/10;
						}
						printf("Rev : %d -> %d \n",temp,rev);
					break;
			case PALINDROME : //
					break;

			case COUNT_DIGIT :
							CNT:
							while(num !=0 )
							{
								rem =num %10;
								count++;
								num= num/10;
							}
							if(ch == ARMSTRONG)
							{
								goto ARM;
							}
							printf("Count %d => %d \n",temp,count);
					break;


			case ARMSTRONG:	goto CNT;
							
							ARM:
							num=temp;
							while(num !=0 )
							{
								rem = num %10;
								arm = arm + pow(rem , count );
								num = num / 10;
							}
							printf("num = %d , temp = %d, arm = %lf \n",num,temp,arm);
							if((int)arm == temp  )
								printf("Armstrong : %d : %lf \n",temp,arm);
							else
								printf("Not Armstrong..\n");
					break;
			default : printf("Invalid Choice..\n");
		}

	}while(ch != EXIT);

	return 0;
}
