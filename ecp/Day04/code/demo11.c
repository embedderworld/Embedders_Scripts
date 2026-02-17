#include<stdio.h>
//check given year leap year or not and print its days

/*
	leap year : 366 
	non leap year : 365

	   leap year % 4   == 0  =>leap
			year % 100 == 0  => Not leap
			year % 400 == 0  => leap
	
    //
*/

int main()
{
	int year;
	printf("Enter Year : ");
	scanf("%d",&year);

	// 2020
/*	
	 if ( year % 400 == 0 )
		printf("1.%d  Leap year : 366 \n",year);
		
	else if ( year % 100 == 0 )
		printf("2.%d Not  Leap year : 366 \n",year);
	
	else if(year % 4 == 0 )	
		printf("2.%d  Leap year : 366 \n",year);
	else
	 {
		printf("4.%d Not Leap year : 365 \n",year);
	 }
	
	//------------------------------------------------------
   //    1700 % 4
   //         True          1700 % 100 !=   0
   //                          false
	if ( (year % 4 == 0  && year % 100 != 0) || (year % 400 == 0)     )	
		printf("1.%d  Leap year : 366 \n",year);
	else
		printf("4.%d Not Leap year : 365 \n",year);
*/
	//---------------------------------------------------------

	//                             True                           False
	//Nested Turnery =>   cond ?  (cond-1? True : false     )  : ( (cond-2)? True : false) ;

	//       cond                    true                false
	(year % 4 ==0 && year %100 !=0)?printf("1.leap") : (year % 400 ==00?printf("2.leap\n"):printf("3.Not Leap \n"));
  //    2000                                               2000                                         
  //      T            F  

	return 0;
}
