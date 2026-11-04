#include <stdio.h>
int main()
{
    FILE *fp = fopen("Output.txt", "r+");
    fputs("Hello Everyone. I am Adil", fp);
    fclose(fp);
    return 0;
}