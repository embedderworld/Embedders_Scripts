#include <stdio.h>
#include<math.h>
int main()
{
	int a,b, c, perimeter;
	double s,Area;
	
	printf("Enter length :");
	scanf("%d %d %d",&a,&b,&c);

	perimeter = a + b + c;
	printf("Perimeter = %d \n", perimeter);
	
	s = perimeter / 2.0 ;
	Area = sqrt ( s * ( s - a ) * ( s - b ) * ( s - c ) );
	printf("Area of triangle = %f \n",Area);
	
	return 0;

}
