#include<stdio.h>
int main(){
    int n ,rev=0,digit,sum=0;
    int temp=n;
    printf("Enter a number: ");
    scanf("%d",&n);
    temp=n;
    while(temp!=0){
        digit=temp%10;
        rev=rev*10+digit;
        sum=sum+digit;
        temp=temp/10;
    }

    if(n==rev){
        printf("The number is a palindrome.\n");
    }
    else{
        printf("The number is not a palindrome.\n");
    }
   
    return 0;
}