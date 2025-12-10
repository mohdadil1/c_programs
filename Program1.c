//C program to find the sum and reverse of a number. 
#include <stdio.h>
int main() {
    int number, sum = 0, reverse = 0, temp;

    // Input a number from the user
    printf("Enter a number: ");
    scanf("%d", &number);

    temp = number; // Store the original number for reversal

    // Calculate sum of digits and reverse the number
    while (temp != 0) {
        int digit = temp % 10;
        sum += digit; // Add digit to sum
        reverse = reverse * 10 + digit; // Build the reverse number
        temp /= 10; // Remove the last digit
    }

    // Output the results
    printf("Sum of digits: %d\n", sum);
    printf("Reverse of the number: %d\n", reverse);

    return 0;
}