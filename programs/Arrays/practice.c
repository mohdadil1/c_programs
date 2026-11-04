//differnt approach concenate*2
#include<stdio.h>
int main(){
    int arr[6]={1,2,3};
    int i;
    int n=3;
    int j=2;
    for(i=n;i<2*n;i++){
        arr[i]=arr[i-n]*arr[i-n];
    
    }
    for(i=0;i<6;i++){
        printf("%d ",arr[i]);
    }
}
