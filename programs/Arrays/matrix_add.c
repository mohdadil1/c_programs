//demostrate matrix addition
#include<stdio.h>

int main(){
    int A[10][10];  //first matrix
    int B[10][10];  //second matrix
    int C[10][10];  //result matrix
    int r1,c1;   //rows and columns of first matrix
    int r2,c2;   //rows and columns of second matrix
    int i,j;     //loop counters
    //read the order of the first matrix
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d",&r1,&c1);

    //read the order of the second matrix
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d",&r2,&c2);

    //check that the sizes are within the allowed limit
    if(r1<=0 || c1<=0 || r2<=0 || c2<=0 || r1>10 || c1>10 || r2>10 || c2>10){
        printf("Invalid size! Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    //check rows of matrix 1 with rows of matrix 2
    if(r1!=r2){
        printf("Addition not possible: rows are different (%d and %d).\n",r1,r2);
        return 1;
    }

    //check columns of matrix 1 with columns of matrix 2
    if(c1!=c2){
        printf("Addition not possible: columns are different (%d and %d).\n",c1,c2);
        return 1;
    }

    //read elements of the first matrix
    printf("Enter %d elements of first matrix:\n",r1*c1);
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d",&A[i][j]);
        }
    }

    //read elements of the second matrix
    printf("Enter %d elements of second matrix:\n",r2*c2);
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d",&B[i][j]);
        }
    }

    //add the two matrices element by element
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            C[i][j]=A[i][j]+B[i][j];
        }
    }

    //print the resultant matrix
    printf("\nSum of the two matrices:\n");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("%d\t",C[i][j]);
        }
        printf("\n");   //move to next row
    }

    return 0;
}
