#include <stdio.h>
#include <string.h>

struct Phone {
    char brand[20];   // "Samsung"
    char model[20];   // "Galaxy M34"
    float price;      // 16999.00
    int ram;          // 6
    int battery;      // 6000
} phone1[5], phone2;

int main() {
    strcpy(phone1.brand, "Samsung");
    strcpy(phone2.brand, "Redmi");
phone1.ram=12;
    printf("%s\n", phone1.brand);
    printf("%d",phone1.ram);
    printf("%s", phone2.brand);
    return 0;
}