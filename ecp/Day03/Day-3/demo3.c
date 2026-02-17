#include<stdio.h>
/*
	ASCII Values of Escape Sequences
*/

int main()
{
	char ch = '\t';
	//printf(" %c = %d \n",ch,ch);
	printf(" \\t = %d \n",'\t');  //    \t = 9
	printf(" \\t = %d \n", 9);  //      \t = 9
	printf(" \\t =-%c- \n",'\t');  //   \t = 9


	
	printf(" \\n =%d \n",'\n');  //  10  
	printf(" \\b =%d \n",'\b');  //   8 
	printf(" \\f =%d \n",'\f');  //  12  
	printf(" \\r =%d \n",'\r');  //  13 

	printf(" space  =-%d- \n",' ');  //  32
	printf(" \\a =%d \n",'\a');  //  7

	return 0;
}
