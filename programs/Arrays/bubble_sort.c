#include <stdio.h>
int main() {
    int arr[10] = {10,4,7,2,9,15,3,8,6,1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, temp;
    printf("\nArray before sorting\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n && j < (i < n/2 ? n/2 : n); j++) {
            if ((i < n/2  && arr[i] > arr[j]) ||    // first half: ascending
                (i >= n/2 && arr[i] < arr[j])) {    // second half: descending
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }}}
    printf("\nArray after sorting\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}