#include <stdio.h>
int main()
{
    FILE *fp = fopen("Output.txt", "r+");//w+ directly overwrites the file, while r+ allows you to read and write without overwriting the existing content.
    fclose(fp);
    return 0;
}