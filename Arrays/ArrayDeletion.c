#include <stdio.h>

int main() {
    int arr[10] = {10,20,30,40,50,60,70,80,90};
    int size = 9;   
    int pos = 4;    

    printf("Array before deletion:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\n");
    
    if(pos < 0 || pos >= size) {
        printf("Invalid position. Deletion not possible.\n");
        return 0;
    }

    
    for(int i = pos; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    size--;

    printf("Array after deletion:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
