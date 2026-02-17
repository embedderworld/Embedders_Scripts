#include<stdio.h>
/*
-Controll Statement
	1.Decision Controll
		- After taking decision	
			- if, else, elseif
		- Before taking decision
			- Switch case
	
	2.itrator/looping
		1.while
		2.for
		3.do while

	3. jump statment
		1.goto
		2.return
		3.continue
		4.break

Suntax:

	if( Condition  ) //True
	{
	  //Statement Exicutr  =
	}
-->  False
	{ } - it is oprtional when if has only one statment

	-----------------------------------------------------------
	if( Condition  )
	{
		//statment    // True
	}
	else
	{
	   // statment    //False
	}
	--------------------------------------------------------------
	=> elseif

	if( condition )
	{
		//true
	}
	elseif(condition  )
	{
		//True
	}
	else
	{
		//Fasle
	}
	------------------------------------------------------------------

*/

//Accept the number and check it is  +ve/-ve/zero

//1.Analysis
//2.Algorithm
//3.Flowchart
//4.Pseudocode

/*
step:declare variable
step:Display msg to end user like enter num
step:accpet value num from user
step:put condtion to check +ve
			--statment +ve
step:if 1st condition get false
			-- -ve
step : print zero
step: End


-----------------------------------------
int n1
print "enter num "
accept value

check condition (  n1 > 0)
	num is +ve
check condition ( n1 < 0 )
	num is -ve
print "zero"
end
-----------------------------------------

*/


int main()
{
	int num;
	printf("Enter Num : ");
	scanf("%d",&num);
	if(num > 0 )
	{
		printf("Num is +ve \n");
	}

	if( num < 0  )
		printf("Num is -ve");  //{.. }optional for single statment

	if( num == 0)
	{
		printf("Num is Zero \n");
	}
	//----------------------------------------------------------

	if( num > 0 )
	{
		printf("+Ve num \n");
	}
	else if( num  < 0 )
		printf("Num is -Ve \n");
	else
		printf("Num is  Zero \n");


	return 0;
}







