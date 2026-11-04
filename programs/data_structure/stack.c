#include<stdio.h>
#define SIZE 5
int stack [SIZE];
int top=-1;
int isfull()
{
    if (top==SIZE-1)
        return 1;
    else
        return 0;
}
int isempty()
{
    if(top==-1)
    return 1;
    else
    return 0;
}
void push()
{
    int value;
    if (isfull())
        printf("Stack Overflow\n");

    else
    {
        printf("Enter value:");
        scanf("%d",&value);
        top++;

        stack[top]=value;
        printf("Item pushed\n");

    }

}
void pop()
{
    if(isempty())
        printf("stack underflow\n");

    else{
        printf("deleted element=%d\n",stack[top]);
        top--;
    }
}


void display()
{
    int i;
    for(i=top; i>=0;i--)
    printf("%d\n",stack[i]);
}
  int main()
  {
    push();
    push();
    display();
    pop();
    display();
    pop();
    display();
    pop();
  }