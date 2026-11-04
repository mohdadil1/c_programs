#include <stdio.h>
int main(){

int x=5;
int *ptr;
int **pptr;
int ***ppptr;
ptr=&x;
pptr=&ptr;
ppptr=&pptr;



printf("%d\n", *ptr);
printf("%d\n", **pptr);
printf("%d\n", ***ppptr);

printf("%p\n", &x);

// printf("%d\n", *&x);
// printf("%d\n", &main);

}
