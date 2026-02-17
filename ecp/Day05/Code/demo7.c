#include<stdio.h>
//check switch case with expression

int main()
{
    int ch;
    printf("Enter num :");
    scanf("%d", &ch); //30

    /*
    switch(ch)
    {
        case 10:
            printf("10");
            break;

        case 20:
            printf("20");
            break;

        case 30:
            printf("30");
            break;

        case 40:
            printf("40");
            break;
    }
    */

    // Using expressions in case labels
    switch(ch)
    {
        case 10 + 2:
            printf("12\n");
            break;

        case 20 * 3:
            printf("60\n");
            break;

        case 30 / 2:
            printf("15\n");
            break;

        case 40 - 4:
            printf("36\n");
            break;
    }

    /*
    int x;
    switch(ch)
    {
        case x = 10 + 2: // Not allowed, case labels must be constant expressions
            printf("12\n");
            break;

        case 20:
            printf("20\n");
            break;

        case 30:
            printf("30\n");
            break;

        case 40:
            printf("40\n");
            break;
    }
    */

    /*
    switch(ch)
    {
        case 1 && 2:printf("1\n"); //Using logical operators use only 0 and 1 ,means 2 cases are there 1 and 0
			break;

        case 2 || 0:printf("1\n");
            break;

        case 5 && 6:printf("1\n");
            break;
    }
    */

    switch(ch)
    {
        case 10.0f: // Error: floating-point constants are not allowed
            printf("10\n");
            break;

        case "ABC": // Error: string constants are not allowed
            printf("20\n");
            break;

        case 1, 2, 3: // Error: multiple constants are not allowed
            printf("30\n");
            break;

        case -4: // Allowed
            printf("40\n");
            break;
    }

    return 0;
}