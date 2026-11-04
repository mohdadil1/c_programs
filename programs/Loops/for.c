//basic of for loop
#include<stdio.h>
int main(){
    int i=1,sum=0,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum=sum+i;
    
}
printf("Sum of first %d natural numbers is %d",n,sum);