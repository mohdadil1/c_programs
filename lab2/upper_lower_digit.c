//check character is upper case, lower case or digit
#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);
    if(ch>='A'&& ch<='Z'){
        printf("The character is upper case");
    }
    else{
        if(ch>='a'&& ch<='z'){
            printf("The character is lower case");
        }
        else{
            if(ch>='0'&& ch<='9'){
                printf("The character is digit");
            }
            else{
                printf("The character is special character");
            }
        }
    }
    return 0;
}