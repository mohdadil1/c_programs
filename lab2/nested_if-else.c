//leap year
#include<stdio.h>
int main(){
    int year;
    printf("Enter a year\n");
    scanf("%d", &year);
    if(year%4==0){
        if(year%400==0){
            if(year%100==0){
                printf("the year is %d leap year",year);
            }
            else{
                printf("Not a leap year");
            }
        }
        else{
            printf("the year is %d leap year",year);
        }
    }
    else{
        printf("Not a leap year");
    }
    return 0;
}