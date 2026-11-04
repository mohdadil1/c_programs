#include<stdio.h>
int add(int,int);
void sub(int,int);
int main(){

 int result=add(25,5);
 sub(result,10);
    return 0;
}
int add(int a,int b ){
  int sum=a+b;
  return sum;
}
void sub(int a,int b ){
  printf("Substraction of two num is =%d\n",a-b);
}
