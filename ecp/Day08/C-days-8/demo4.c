#include<stdio.h>

/*
REGISTER VARIABLES
- Register variables are stored in CPU registers
- They are faster than normal variables
- They are local to the block
- They are not allowed to take address
- They are not allowed to be declared as global variables
- They are not allowed to be declared as static variables
- Initial value is garbage
- Scope is block
- Life is block
- Syntax:
	register int var_name;
*/

//register int x; //Error - register variable not allow do declare in global space


int main()
{
	register int n1; //Here we compiler req  to cpu to access register memory 
	//if req is accepted variable get memory on cpu register 
	//otherwise it get memory on stack

	/*
	printf("n1 = %d \n",n1);
	//printf("&n1 = %d \n",&n1);//Error - we can not req cpu register address
	n1 = 100;
	printf("n1 = %d ",n1);
	
	int n2;
	printf("Enter the  Num :");
	//scanf("%d",&n1);//Error
	scanf("%d",&n2);
	n1 = n2;
	printf("n1 = %d ",n1);
	
	*/
	n1=100;
	{//Blocl-1
		register int n2=200;
		printf("n1 = %d  n2 = %d \n",n1,n2);//100 , 200
		{ //block - 2
			register int n3=300;
		    printf("n1 = %d  n2 = %d n3 = %d \n",n1,n2,n3);//100 , 200,300
		}
		 printf("n1 = %d  n2 = %d n3 = %d \n",n1,n2,n3);//100 , 200,300
		 //Error - due to n3 use outside block/scope
	}

	//static register int n4=400; //Error

	return 0;
}








