#include <stdio.h>
int main()
{
    FILE *fp = fopen("content.txt", "r+");
    if (fp == NULL)
        printf("Error!");
    fputs("C programming is the mother of all languages", fp);
    fclose(fp);
    return 0;
}