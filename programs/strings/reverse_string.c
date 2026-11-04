#include<stdio.h>
int main(){
    char a[]="hello";
    int count=0;
    for(int ch=4;ch>=0;ch--){
        printf("%c",a[ch]);
        count++;
    }
    printf("\nLength of the string: %d",count);
}