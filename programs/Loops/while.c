// #include<stdio.h>
// int main(){
//     int i=2;
//     while(i<=20){
      
//         printf("%d is even\n",i);
      
    
//     i=i+2;
//     }

// }


#include<stdio.h>
int main(){
    int i=1,sum=0,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum=sum+i;
    
}
printf("Sum of first %d natural numbers is %d",n,sum);