#include<stdio.h>
int main(){
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
        int inner = (i>0) * (i<5-1) * (j>0) * (j<5-1);
printf("%c", inner ? '*' : ' ');
        }
        printf("\n");
    }
}