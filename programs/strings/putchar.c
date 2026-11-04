#include<stdio.h>
#include<string.h>
int main(){
    char s[20]="vandana";
    char b[20];
    int count=0;
    for (int i = 0; s[i]!='\0'; i++)
    {
        b[i]=s[i];
    }
    // printf("%d\n",count);
    // printf("%d\n",strlen(s));
    // printf("%d",sizeof(s));
    printf("%s\n",s);
    printf("%s",b);
    return 0;
}