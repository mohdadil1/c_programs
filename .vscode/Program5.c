// C program to calculate the factorial of a given number. 
#include <stdio.h>
int main() {
    int number;
    unsigned long long factorial = 1;

    // Ask user for a number
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    // Check if the number is negative
    if (number < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        // Calculate factorial
        for(int i = 1; i <= number; ++i) {
            factorial *= i;
        }
        // Display the result
        printf("Factorial of %d = %llu\n", number, factorial);
    }

    return 0;
}
// End of program
/// This program calculates the factorial of a given positive integer.
// It prompts the user for input and checks if the number is negative.
// If the number is non-negative, it calculates the factorial using a loop and displays the result.
// End of code