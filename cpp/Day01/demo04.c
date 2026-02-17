#include <stdio.h>

struct Time
{
    int hr;
    int min;
};

void acceptTime(struct Time *tptr)
{
    printf("Enter hrs - ");
    scanf("%d", &tptr->hr);
    printf("Enter mins - ");
    scanf("%d", &tptr->min);
}

void displayTime(struct Time *tptr)
{
    printf("Time - %d:%d", tptr->hr, tptr->min);
}

int main()
{
    struct Time t1;
    acceptTime(&t1);
    displayTime(&t1);
    return 0;
}