#include<stdio.h>
int main()
{
    FILE *fptr;
    fptr = fopen("file1.txt", "w");

    if(fptr == NULL)
        printf("Error!");

    char str[100];
    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    fprintf(fptr,"%s",str);
    fclose(fptr);
    return 0;
}