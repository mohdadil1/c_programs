#include<stdio.h>
int main(){
    int n,rev=0,digit,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n!=0){
        digit=n%10;
        rev=rev*10+digit;
        sum=sum+digit;
        n=n/10;
    }
    printf("Reversed number: %d\n", rev);
    printf("Sum of digits: %d\n", sum);
    return 0;
}