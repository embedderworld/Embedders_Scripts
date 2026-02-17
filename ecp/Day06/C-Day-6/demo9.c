#include<stdio.h>

/*
    Simple Calculator using do-while loop
*/

int main()
{
    int n1, n2, res;
    char op, ch;
    do
    {
        // Prompt the user to enter the first number
        printf("Enter n1 :");
        scanf("%d", &n1);

        // Prompt the user to enter the operator
        printf("Enter OP :");
        scanf("%*c%c", &op);

        // Prompt the user to enter the second number
        printf("Enter n2 : ");
        scanf("%d", &n2);

        // Perform the operation based on the operator
        switch(op)
        {
            case '+': res = n1 + n2;
                      break;
            case '-': res = n1 - n2;
                      break;
            case '*': res = n1 * n2;
                      break;
            case '/': if(n2 != 0)
                      {
                          res = n1 / n2;
                      }
                      else
                      {
                          printf("Error: division by zero \n");
                          goto LABEL;
                      }
                      break;
            default: printf("Invalid Operator...\n");
        }

        // Print the result of the operation
        printf(" %d %c %d = %d \n", n1, op, n2, res);

LABEL:
        // Ask the user if they want to continue
        printf("Do you want to continue y/n :");
        scanf("%*c%c", &ch);

    } while(ch == 'y' || ch == 'Y');

    return 0;
}