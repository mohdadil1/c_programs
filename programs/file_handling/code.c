#include <stdio.h>
#include<stdlib.h>
int main(){
    int n=5;
    int *ptr=malloc(n*sizeof(int));
    printf("Enter 5 numbers\n");
    for (int i = 0; i <=4; i++)
    {
    scanf("%d",ptr++);
    }
    int sum=0;
    sum=sum+*(ptr++);
    
}