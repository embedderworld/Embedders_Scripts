#include<stdio.h>

/*
    Design a basic calculator using functions
*/

int accept(void);
int sum(int, int);
void display_res(int);
int sub(int, int);

int main()
{
    typedef enum cal {EXIT, ADD, SUB, MUL, DIV} CAL;
    //                  0    1    2    3    4
    CAL choice;
    int n1, n2, res;

    do
    {
        n1 = accept();
        n2 = accept();
        printf("0.Exit\n1.ADD\n2.SUB\n3.MUL\n4.DIV\n");
        printf("Enter choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case EXIT:
                printf("Exit The CODE..\n");
                break;
            case ADD:
                res = sum(n1, n2);
                display_res(res);
                break;
            case SUB:
                res = sub(n1, n2);
                display_res(res);
                break;
            // Add cases for MUL and DIV 
        }

    } while(choice != EXIT);
    return 0;
}

int sub(int a, int b)
{
    int res;
    res = a - b;
    return res;
    // return a - b;
}

void display_res(int res)
{
    printf("res = %d \n", res);
}

int sum(int n1, int n2)
{
    return n1 + n2;
}

int accept()
{
    int num;
    printf("Enter NUM : ");
    scanf("%d", &num);
    return num;
}