#include<stdio.h>
#include<errno.h>
#include<stdlib.h>

int main()
{
    FILE *fp;
    fp = fopen("hello.txt", "r"); //This file does not exist

    if(fp == NULL){
        perror("Error message");
        exit(EXIT_FAILURE);
    }
    else {
        fclose(fp);
        exit(EXIT_SUCCESS);
    }
    return 0;
}