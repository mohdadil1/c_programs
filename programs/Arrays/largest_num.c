#include<stdio.h>
int main(){
    int arr1[7]={10,20,30,100,50,60,70};
    int minimum=arr1[0];
    int sum=0;
    for(int i=0;i<7;i++){
        sum=sum+arr1[i];
        if(arr1[i]<minimum){
            minimum=arr1[i];
        }
    }
    printf("The smallest number is: %d\n", minimum);
    printf("The sum of all numbers is: %d\n", sum);
    return 0;
}