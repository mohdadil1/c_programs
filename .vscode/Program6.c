// C program to calculate the nth Fibonacci number given the first two numbers in the series. 
// The Fibonacci series is a series where the next term is the sum of the previous two terms.
// The first two terms of the series are provided by the user.
#include<stdio.h>
int main() {
int n, first = 0, second = 1, next, i;
print("Enter the number of terms: ");
scanf("%d", &n);
print("Fibonacci Series: ");
for (i = 0; i < n; i++) {
if (i <= 1)
next = i;
else {
next = first + second;
first = second;
second = next;
}
print("%d ", next);
}
return 0;
 }
 // End of program
/// This program calculates the Fibonacci series up to the nth term based on user input.
// It initializes the first two terms of the series and uses a loop to compute subsequent terms.
// The program prompts the user for the number of terms and displays the Fibonacci series accordingly.
// End of code
