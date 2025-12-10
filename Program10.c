//C program to multiply two matrices using separate functions for input add matrices, display matrix and main function.
#include <stdio.h>

#define MAX 10

// Function to input matrix
void inputMatrix(int m[MAX][MAX], int r, int c) {
    int i, j;
    printf("Enter elements (%dx%d):\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
        }
    }
}

// Function to multiply matrices
void multiply(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX],
              int r1, int c1, int r2, int c2) {

    int i, j, k;

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function to display matrix
void display(int m[MAX][MAX], int r, int c) {
    int i, j;
    printf("Result Matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

int main() {

    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int r1, c1, r2, c2;

    // Input sizes
    printf("Enter rows and cols of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and cols of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    // Check multiplication rule
    if (c1 != r2) {
        printf("Multiplication NOT possible!\n");
        return 0;
    }

    // Input matrices
    inputMatrix(A, r1, c1);
    inputMatrix(B, r2, c2);

    // Multiply
    multiply(A, B, C, r1, c1, r2, c2);

    // Display result
    display(C, r1, c2);

    return 0;
}

// End of program
/// This program multiplies two matrices using separate functions for input, multiplication, and display.
/// It first checks if the multiplication is possible based on the dimensions provided by the user.