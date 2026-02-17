#include<stdio.h>
/*
Datatypes:
	- Builtin
		- primary datatypes
			- int        =>%d  =>Size 4 Byte
			- char       =>%c  =>Size 1 Byte
			- float      =>%f  =>Size 4 Byte
			- double     = %lf =>Size 8 Byte

	printf("<Format string>");
	printf("<Format string>", [list of variables]);

*/

int main()
{ //              Size     Format Specifier
	int a;       //4 Byte    %d
	char ch;     //1 Byte    %c  
	float f1;    //4 Byte    %f
	double d1;   //8 Byte    %lf

	a = 10;
	ch ='A' ;
	f1 = 3.14f ;
	d1 = 4.52;
/*
	printf("a = %d \n",a);
	printf("ch = %c \n ",ch);
	printf("f1= %f  \n",f1);
	printf("d1= %lf  \n",d1);

	printf(" int = %d \n char = %c \n float = %f \n double = %lf \n",a,ch,f1,d1);
*/
	int x = 0100; //num start with 0 consider as Octal
	int y = 0x100;//num start with 0x consider as Hexa
	printf("x = %d y = %d \n",x,y);
	printf("x = %o y = %x \n",x,y);



	return 0;
}



int main()
{
	int num = 10; //
	char ch = 'A' ;
	float f1 = 3.142 ;
	double d1 = 8.5612;
/*
	printf("%d \n",num); //here %d is format specifier
	printf(" %c \n",ch);
	printf(" %f \n",f1);
	printf(" %lf \n",d1);
*/
	
/*	printf("Num =  %d \n",num); //Num = 10
	printf("Char =  %c \n",ch);
	printf("Float =  %f \n",f1);
	printf("Double =  %lf \n",d1);
*/
	printf("Num = %d %d %d \n ", 10,20,30 ) ;
	printf("%d , %c , %f , %lf \n", num ,ch ,f1 , d1);

	return 0;
}
