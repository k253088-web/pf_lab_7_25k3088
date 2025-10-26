#include <stdio.h>

int main() {
    int size, i, j;
    int found = 0;

    printf("Enter size of the array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d values in the array:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Check for duplicates
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                printf("Number %d occurs more than once.\n", arr[i]);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No number in the array occurs more than once.\n");
    }

    // Print array
    printf("\nArray elements are:\n");
    for (i = 0; i < size; i++) {
        printf("Element %d: %d\n", i, arr[i]);
    }

    return 0;
}
