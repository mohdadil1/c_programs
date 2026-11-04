#include<stdio.h>
#include<errno.h>
#include<string.h>

int main()
{
    FILE *fp;
    fp = fopen("hello.txt", "r"); //This file does not exist

    printf("The value of error: %d\n", errno);
    printf("The error message is: %s\n", strerror(errno));
    perror("The error message is");
    return 0;
}