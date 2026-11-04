#include<stdio.h>
int main(){
    int n,factor=0;
    printf("Enter a number\n");
    scanf("%i",&n);
    if(n<=1){
        printf("not a prime\n");

    }
    else{
        for(int i=1;i<=n;i++){
            if(n%i==0)
            factor++;
        }
        printf("Number of factors =%d\n",factor);
    
    if(factor==2){
        printf("prime");
    }
    else{
        printf("not prime");
    }
    }
    return 0;

}