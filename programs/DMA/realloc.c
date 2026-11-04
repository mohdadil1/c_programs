#include <stdio.h>
#include <stdlib.h>
int main(void){
int i;
 int *ptr = malloc(2 * sizeof(int));
  if (ptr == NULL) {
 printf("Memory not available!\n");
    exit(1);
 }
  printf("Enter the two numbers:\n");
  for (i = 0; i < 2; i++) {
 scanf("%d", ptr + i);  
   } 
// Allocate space for two more integers.
    ptr = realloc(ptr, 4 * sizeof(int));
 if (ptr== NULL) {
  printf("Memory not available!\n");
          exit(1);
}
printf("Enter 2 more integers:\n");
    for (i = 2; i < 4; i++) {
  scanf("%d", ptr + i);  
}    
  // Print all four integers
   for (i = 0; i < 4; i++) 
  printf("%d ", *(ptr + i));    
    printf("\n");
    return 0;
}
