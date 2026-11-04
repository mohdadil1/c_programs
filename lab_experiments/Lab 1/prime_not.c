#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<=1){
        printf("%d is not a prime number.\n", n);
    } else {
        int is_prime = 1; // Assume n is prime
        for(int i=2; i*i<=n; i++){
            if(n%i==0){
                is_prime = 0; // n is not prime
                break;
            }
        }
        if(is_prime){
            printf("%d is a prime number.\n", n);
        } else {
            printf("%d is not a prime number.\n", n);
        }
    }
    return 0;
}