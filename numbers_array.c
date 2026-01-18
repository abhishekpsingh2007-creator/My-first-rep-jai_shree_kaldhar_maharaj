#include <stdio.h>

int main() {
    int arr[100], n;
    int *ptr;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    ptr = arr;  // Pointer pointing to the first element of array

    printf("Array elements are:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));  // Accessing array using pointer
    }

    return 0;
}