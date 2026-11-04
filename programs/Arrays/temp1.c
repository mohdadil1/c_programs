#include<stdio.h>
int main(){
    int arr[4]={1,2,3,4};
    int  j=1;
for(int i=0;i<=3;i++){
   arr[i+j]=125;
   continue;
   break;
}
for (int i  = 0; i < 4; i++)
{
    printf("%d\t",arr[i]);
}

// printf("%d",arr[i+j]);
return 0;
}