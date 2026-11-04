#include<stdio.h>
int main(){
    int A[2][2],B[2][2],C[2][2];
    printf("enter the elements for A");
    
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d",&A[i][j]);
            
        }
       
    }
    printf("enter the elements for B\n");
    for (int i =0;i<2;i++)
{
    for(int j=0;j<2;j++)
    {
        scanf("%d",&B[i][j]);
    }
}
for(int i=0;i<2;i++){

for(int j=0;j<2;j++){
    C[i][j]=0;
    for(int k=0;k<2;k++){
      C[i][j]+=  A[i][k]*B[k][j];
    }
    
}
}
printf("the subtracted elements of AandB\n");
for(int j=0;j<2;j++){
    for(int i=0;i<2;i++){
        printf("%d\t",C[j][i]);
    }
    printf("\n");
}
return 0;
}
    
    
