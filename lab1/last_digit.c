//program to find the last digit of a number
#include <stdio.h>

int main() {
    int number, lastDigit;
    printf("Enter a number: ");
    scanf("%d", &number);
    lastDigit = number % 10;
    printf("The last digit is: %d\n", abs(lastDigit));
    return 0;
}