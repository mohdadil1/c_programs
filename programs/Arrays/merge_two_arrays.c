#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int arr2[5]={6,7,8,9,10};
    int merged[10];
    int i, j;
    
    for(i=0; i<5; i++){
        merged[i] = arr[i];
    }
    
    for(j=0; j<5; j++){
        merged[i+j] = arr2[j];
    }
    
    printf("Merged array: ");
    for(i=0; i<10; i++){
        printf("%d ", merged[i]);
    }
    
    return 0;
}