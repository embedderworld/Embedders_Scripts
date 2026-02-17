#include<stdio.h>

/*
	Accept char from user and check it it is Alphabet,num,space,tab,enter...
	A  = 65   a = 97
	Z  = 90   z = 122
*/

int main()
{
	char ch;
	printf("Enter the char : ");
	scanf("%c",&ch);// A a 0 	

	if( (ch >= 65 && ch <= 90)  || (ch >=97  &&  ch <= 122))
	{
		printf("It is Alphabet..\n");
		if( ch >= 65 && ch <= 90  )
			printf("%c : Uppercase char ..\n",ch);
		else
			printf("%c :Lower case letter..\n ",ch);
	}
	else if ( ch >=48 && ch <= '9')
	{
		printf("%c : Num key...\n",ch);
	}
	else if( ch == '\t'  || ch == 9)
		printf("Tab key....\n");
	else if (ch == ' ' || ch == 32)
		printf("Space key...\n");
	else if (ch == '\n' || ch == 10)
		printf("Enter key pressed..");
	else
		printf("Other key...\n");


	return 0;
}











