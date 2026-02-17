#include<stdio.h>

int main(void)
{
	//char str[5];
	//char str[5] = {'D', 'E', 'S', 'D'};
	//char str[] = {'D', 'E', 'S', 'D'};
								
	//char str[5] = "DESD";		// by default string terminating character '\0' is added at the end
	

	char str[20];

	printf("Enter string : ");
	//scanf("%s", str);
	//scanf("%[^\n]s", str); 			// will scan upto '\n'
	scanf("%[^.]s", str); 			// will scan upto '.'

	printf("str = %s\n", str);

	return 0;
}




















