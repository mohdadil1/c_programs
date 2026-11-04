#include <stdio.h>
#include <stdlib.h>



int main()
{
    int i, n;
    printf("Enter the number of integers: ");
    scanf("%d", &n);
    int *ptr = (int *)calloc(n, sizeof(int));

    if(ptr == NULL) {
        printf("Memory not allocated.\n");
        exit(0);
    }
    else {
        printf("Memory successfully allocated using calloc.\n");
        for (i = 0; i < n; ++i) {
            printf("Enter element %d: ", i + 1);
            scanf("%d", &ptr[i]);
        }
    }
  for (i = 0; i < n; ++i) {
        printf("%d, ", ptr[i]);
    }