#include<stdio.h>

// Take command line arguments and print them on console
// Run:
//      ./child.out one two three four

int main(int argc, char *argv[])
{
    for(int i = 0 ; i < argc ; i++){
        printf("argv[%d] = %s\n", i, argv[i]);
    }
    return 0;
}