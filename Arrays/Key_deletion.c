#include <stdio.h>

int main() {

    int arr[10];
    int n = 10;
    int key, found = 0;

    printf("Enter 10 elements of the array:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to delete:\n");
    scanf("%d", &key);

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {

            // Shift elements to the left
            for(int j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }

            n--;        // reduce size
            found = 1;
            break;      // delete only one occurrence
        }
    }

    if(!found) {
        printf("Element is not present in the array\n");
    } else {
        printf("Array after deletion:\n");
        for(int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
