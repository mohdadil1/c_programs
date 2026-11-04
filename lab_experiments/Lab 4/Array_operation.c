#include <stdio.h>

void add(float A[], float B[], int n) {
    for (int i = 0; i < n; i++)
        printf("%.2f ", A[i] + B[i]);
}

void subtract(float A[], float B[], int n) {
    for (int i = 0; i < n; i++)
        printf("%.2f ", A[i] - B[i]);
}

void multiply(float A[], float B[], int n) {
    for (int i = 0; i < n; i++)
        printf("%.2f ", A[i] * B[i]);
}

void divide(float A[], float B[], int n) {
    for (int i = 0; i < n; i++) {
        if (B[i] == 0)
            printf("Undefined ");
        else
            printf("%.2f ", A[i] / B[i]);
    }
}

int main() {
    float A[100], B[100];
    int n, choice;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter elements of array A: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%f", &A[i]) != 1)
            return 1;
    }

    printf("Enter elements of array B: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%f", &B[i]) != 1)
            return 1;
    }

    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1)
        return 1;

    switch (choice) {
        case 1:
            add(A, B, n);
            break;
        case 2:
            subtract(A, B, n);
            break;
        case 3:
            multiply(A, B, n);
            break;
        case 4:
            divide(A, B, n);
            break;
        default:
            printf("Invalid choice.");
    }

    printf("\n");
    return 0;
}