#include<stdio.h>
#include<string.h>
int main(){
    char str1[100]="hello", str2[100]="world";
    char str3[200];
    strcpy(str3,str1);
    strcpy(str3,str2);
    printf("%s",str3);
   
}