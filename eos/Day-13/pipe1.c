#include<stdio.h>
#include<unistd.h>
#include<string.h>

int main(void)
{
    char msg1[64] = "Good Morning !!!", msg2[64];

    int arr[2];
    //1. create pipe    --> arr[0] - read end, arr[1] - > write end
    pipe(arr);
    //2. write data inside pipe
    write(arr[1], msg1, strlen(msg1) + 1);
    printf("Data written in pipe : %s\n", msg1);
    //3. read data from pipe
    read(arr[0], msg2, sizeof(msg2));
    printf("Data read from pipe : %s\n", msg2);
    //4. close read and write end (file descriptor) of pipe
    close(arr[0]);
    close(arr[1]);
    return 0;
}






