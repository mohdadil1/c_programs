//C program to calculate the GCD of two numbers using recursion.
#include <stdio.h>
int gcd(int a, int b) {// Function to calculate GCD using recursion
    // Base case: if b is 0, return a
    if (b == 0)
        return a;
    // Recursive case: call gcd with b and the remainder of a divided by b
    return gcd(b, a % b);
}
int main() {
    int num1, num2, result;

    // Ask user for two numbers
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    // Calculate GCD
    result = gcd(num1, num2);// Call the gcd function

    // Display the result
    printf("GCD of %d and %d is %d\n", num1, num2, result);

    return 0;
}