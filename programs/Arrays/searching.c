#include<stdio.h>
int main(){
   int arr[5]={1,2,3,4,5};
    int a;
    int flag=0;
    printf("enter a element to search ",a);
    scanf("%d",&a);
    for(int i=0;i<5;i++){
        if(arr[i]==a){
            flag=1;
        
        }
       
    }
   if(flag){
    printf("Element found");
   }
   else{
    printf("Not found");
   }

}