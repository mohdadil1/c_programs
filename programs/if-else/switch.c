#include <stdio.h>
int main(){
    char c;
    printf("Enter a character: ");
    scanf("%c",&c);
    switch(c){
        case 'a': case 'A':
            printf("You entered a vowel: %c\n",c);
           // break;
        case 'e':
            printf("You entered a vowel: %c\n",c);
            //break;
        case 'i':
            printf("You entered a vowel: %c\n",c);
           // break;
        case 'o':
            printf("You entered a vowel: %c\n",c);
            //break;
        case "u":
            printf("You entered a vowel: %c\n",c);
            //break;
        default:
            printf("You entered a consonant: %c\n",c);
    }
}