#include <stdio.h>
#include <stdlib.h>

int main() {

    int capacity = 2;   
    int size = 0;       
    int *arr;

    
    arr = (int *)malloc(capacity * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Inserting elements into dynamic array:\n");

    for (int i = 1; i <= 5; i++) {

        
        if (size == capacity) {
            capacity = capacity * 2;
            arr = (int *)realloc(arr, capacity * sizeof(int));

            if (arr == NULL) {
                printf("Memory reallocation failed\n");
                return 1;
            }
        }

        
        arr[size] = i * 10;
        size++;

        
        printf("\nAfter insertion %d:\n", i);
        printf("Array elements: ");
        for (int j = 0; j < size; j++) {
            printf("%d ", arr[j]);
        }

        printf("\nCurrent size: %d", size);
        printf("\nCurrent capacity: %d\n", capacity);
    }

    
    free(arr);

    return 0;
}
