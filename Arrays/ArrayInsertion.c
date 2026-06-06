#include <stdio.h>

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,9}; 
    int size = 9;   
    int pos = 5;    
    int element = 99;

    printf("Array before insertion:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    if(size == 10) {
        printf("Insertion not possible. Array is full.\n");
        return 0;
    }

    
    for(int i = size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }


    arr[pos] = element;
    size++;

    printf("Array after insertion:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
