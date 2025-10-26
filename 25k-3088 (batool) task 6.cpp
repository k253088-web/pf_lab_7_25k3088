#include <stdio.h>

int main() {
    int arr1[5];
    int arr2[5];
    int merged_arr[10];
    int i, j;

    printf("Enter values in array 1:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter values in array 2:\n");
    for(j = 0; j < 5; j++) {
        scanf("%d", &arr2[j]);
    }

    
    for(i = 0; i < 5; i++) {
        merged_arr[i] = arr1[i];
    }

  
    for(j = 0; j < 5; j++) {
        merged_arr[i + j] = arr2[j];
    }

  
    printf("Merged array is: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", merged_arr[i]);
    }

    return 0;
}
