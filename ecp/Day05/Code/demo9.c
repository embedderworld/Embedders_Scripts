#include<stdio.h>

/*
	-accept 4 digit num and print
		-place value
		-face value
		-reverse
		- eg: 9361
		     9   3   6   1
			 d1  d2  d3  d4

*/


int main()
{
	int num=9361;
	int d1,d2,d3,d4;

	d4 = num % 10;
	num = num / 10;
	
	d3 = num % 10 ;
	num =num/ 10;

	d2 = num %10  ;
	num = num / 10;

	d1 = num ;

	printf("face value :  %d  %d  %d  %d  \n ",d1,d2,d3,d4);
    //                    9    3   6   1

	printf("place value: %d + %d + %d + %d ",d1*1000 , d2 * 100 , d3 * 10 , d4 * 1);
	//                  9000+300 + 60 + 1

	printf("Reverse : %d%d%d%d \n",d4,d3,d2,d1);

	// 9361 -> 1639
	int rev = d4 *1000 + d3 * 100 + d2 * 10 + d1 * 1;
	//        1*1000   + 6 * 100  + 3 * 10  + 9 *1
	//         1000   + 600     + 30 + 9
	//        1639
	printf("rev : %d \n",rev);

	return 0;
}

















