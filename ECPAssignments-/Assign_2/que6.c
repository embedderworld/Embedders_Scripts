#include<stdio.h>
int main()
{
	int n,n1,n2,n3,n4,n5;
	int rev;

	printf("Enter number :");
	scanf("%d",&n);

	n1=n/10000;
	n2=(n/1000)%10;
	n3=(n/100)%10;
	n4=(n/10)%10;
        n5= n%10;
      
	 
    rev = n5*10000+n4*1000+n3*100+n2*10+n1;

    if(n==rev){
	    printf("Given number is pallindrome\n");
    }
    else{
	    printf("Given Number is Not pallindrom\n");
    }
    return 0;
}
	

