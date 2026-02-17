#include<stdio.h>

int main()
{
	// ! => Not operator
	/*
     0 => false
     1 => true

	 ! true  => false    !1 => 0
	 ! false => true     !0 => 1
	*/

	int a = 0;
	a = !a;
    printf("a = %d " ,a);//1

    a = 1;
	printf("a = %d " ,!a);//0


	return 0;
}
