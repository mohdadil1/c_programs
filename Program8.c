// c program to simulate a calculator with the following operations: Addition, 
//Subtraction, Multiplication, Division – using functions, switch, and break 
#include <stdio.h>
void add(float a, float b) {
    printf("Result: %.2f\n", a + b);
}
void subtract(float a, float b) {
    printf("Result: %.2f\n", a - b);
}
void multiply(float a, float b) {
    printf("Result: %.2f\n", a * b);
}
void divide(float a, float b) {
    if (b != 0) {
        printf("Result: %.2f\n", a / b);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }
}
int main() {
    int choice;
    float num1, num2;

    // Display menu
    printf("Select operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    // Ask user for two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // Perform operation based on user choice
    switch (choice) {
        case 1:
            add(num1, num2);
            break;
        case 2:
            subtract(num1, num2);
            break;
        case 3:
            multiply(num1, num2);
            break;
        case 4:
            divide(num1, num2);
            break;
        default:
            printf("Invalid choice. Please select a valid operation.\n");
    }

    return 0;
}
// End of program
/// This program simulates a basic calculator that performs addition, subtraction,
// multiplication, and division based on user input.
// It defines separate functions for each operation and uses a switch statement
// to call the appropriate function based on the user's choice.
// The program also handles division by zero by checking the divisor before performing the operation.
// End of code
