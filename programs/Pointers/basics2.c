#include<stdio.h>
int main(){
   int a=10,b=20;
   int *p1,*p2;
   p1=&a;
   p2=&b;
   printf("Address of a = %u\n", p1);
   printf("Address of b = %u\n", p2);
   printf("Address of a = %d\n", p1-p2);
}