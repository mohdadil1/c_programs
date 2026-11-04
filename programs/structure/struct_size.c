#include<stdio.h>
struct abc{
    char a;
    char b;
    int c;
} var;
int main(){
    printf("%d",sizeof(var));
}