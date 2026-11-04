#include<stdio.h>
int main(){
    int arr[5]={45,50,35,40,65};
    int max = arr[0];
    int i;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]>max)
        {
            max=arr[i];
        }
        
    }
    arr[4]=0;
    max=arr[0];
    // printf("%d",max);
    for (int k = 0; k < 5; k++)
    {
        if (arr[k]>max)
        {
            max= arr[k];
        }
        
    }
   
    printf("%d",max);
    for (int i = 0; i < 5; i++)
    {
        // printf("%d",arr[i]);
    }
    
    
}