#include <stdio.h>

struct {
    char *brand;
    float price;
    struct {
        int rear;
        int front;
    } camera;
     struct {
        char display1[10];
        char display2[10];
        int front;
    } display
} phone1;

int main() {
    phone1.brand = "Samsung";
    phone1.price = 16999;
    phone1.camera.rear = 50;
    phone1.camera.front = 13;

    printf("Brand: %s\n", phone1.brand);
    printf("Price: %.2f\n", phone1.price);
    printf("Rear camera: %d MP\n", phone1.camera.rear);
    printf("Front camera: %d MP", phone1.camera.front);
    return 0;
}