#include<stdio.h>

// print all environment variables

int main(int argc, char *argv[], char *envp[])
{
    int i = 0;
    while(envp[i] != NULL)
        printf("%s\n", envp[i++]);
    
    return 0;
}