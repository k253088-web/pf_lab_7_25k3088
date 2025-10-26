#include <stdio.h>

int main() {
    int i, j;
    int size;

    printf("Enter size of the array: ");
    scanf("%d", &size);   /

    int arr1[size];
    int arr2[size];

    printf("Enter numbers in the array:\n");
    for(i = 0; i < size; i++) {
        scanf("%d", &arr1[i]);
    }

    
    for(i = 0, j = size - 1; i < size; i++, j--) {
        arr2[j] = arr1[i];
    }

    printf("\nReversed array is:\n");
    for(j = 0; j < size; j++) {
        printf("%d ", arr2[j]);
    }

    return 0;
}
