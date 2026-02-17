#include<stdio.h>
/*

    Escape Seq:
    //
    \n => New line
    \t => Tab
    \r => Carrage return
    \a => Alarm
    \b => Backslash 

*/


int main()
{
/*
   //\n => New line
    printf(" Hello Desd \n");
    printf("\n We are in Sunbea " );
    pirintf("One \n Two ");
    
	//\t => Tab
    printf("One\tTwo \n");

	// \b => Backslash 
    printf("four\bfive\n");

    */

    // The following line demonstrates the carriage return escape sequence.
    // It moves the cursor to the beginning of the line, so "7890" overwrites "123".
    printf("123\r7890\n");
    //      123\r
    //      7890 => Output

    // The following lines demonstrate the usage of escape sequences for double and single quotes.
    printf(" \"SUNBEAM\"  "); //"Sunbeam"
    printf(" \'Infotech\'  ");// 'Infotech'

    return 0;
}