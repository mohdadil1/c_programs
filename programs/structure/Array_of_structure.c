#include <stdio.h>

struct phone {
    char brand[20];
    int ram;
    int battery;
    float price;
};

int main() {
    struct phone p[2];
    int i;
    for(i=0; i<2; i++)
    {
        printf("Enter the phone %d brand: ", i+1);
        scanf("%19s", p[i].brand);
        printf("Enter the phone %d RAM (GB): ", i+1);
        scanf("%d", &p[i].ram);
        printf("Enter the phone %d battery (mAh): ", i+1);
        scanf("%d", &p[i].battery);
        printf("Enter the phone %d price: ", i+1);
        scanf("%f", &p[i].price);
    }
    printf("\n");
    for(i=0; i<2; i++)
    {
        printf("\nPhone %d details: \n", i+1);
        printf("Brand: %s\n", p[i].brand);
        printf("RAM: %d GB\n", p[i].ram);
        printf("Battery: %d mAh\n", p[i].battery);
        printf("Price: %.2f\n", p[i].price);
    }
    return 0;
}