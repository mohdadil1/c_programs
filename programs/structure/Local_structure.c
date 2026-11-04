#include <stdio.h>

struct {
    char *brand;
    int ram;
    float price;
} phone1, phone2;

float flagshipPrice() {
    struct {
        char *brand;
        int ram;
        float price;
    } flagship;

    flagship.ram = 12;

    if (flagship.ram > 8)
        flagship.price = 45999;
    else
        flagship.price = 29999;
    return flagship.price;
}

int main() {
    printf("Enter the price of phone 1: ");
    scanf("%f", &phone1.price);
    printf("Enter the price of phone 2: ");
    scanf("%f", &phone2.price);
    printf("Phone 1 price is: %.2f\n", phone1.price);
    printf("Phone 2 price is: %.2f\n", phone2.price);
    printf("Flagship price is: %.2f", flagshipPrice());
    return 0;
}