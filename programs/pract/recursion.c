#include<stdio.h>
int sum(int n){
    if(n == 10)
        return 0;
    else{

        printf("%d\n", n);
        sum(n+1);
        sum(n-1);
        
    }
}
int main(){
    int n=1;
    // printf("Enter a number: ");
    // scanf("%d", &n);
    printf(" %d%d\n", n, sum(n));
    return 0;
}