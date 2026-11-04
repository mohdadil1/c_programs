//arithmatic operations
#include<stdio.h>
int main(){
    int a,b;
    char op;
    printf("Enter two numbers and operator\n");
    printf("+. Addition\n-. Subtraction\n*. Multiplication\n/. Division\n");
    scanf("%d %d %c",&a,&b,&op);
    switch(op){
        case '+':
            printf("Result: %d",a+b);
            break;
        case '-':
            printf("Result: %d",a-b);
            break;
        case '*':
            printf("Result: %d",a*b);
            break;
        case '/':
            printf("Result: %d",a/b);
            break;
        default:
            printf("Invalid operator");
    }
    return 0;
}