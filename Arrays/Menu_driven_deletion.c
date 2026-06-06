#include <stdio.h>

/* Function declarations */
void display_deletebeg(int arr[], int n);
void display_delete(int arr[], int n);
void display_deleteend(int arr[], int n);

int main() {
    int n, choice;
    int arr[100];

    printf("Enter the value of n:\n");
    scanf("%d", &n);

    printf("Enter %d values for the array:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nSelect a choice:\n");
    printf("1. Delete at beginning\n");
    printf("2. Delete at position\n");
    printf("3. Delete at end\n");

    scanf("%d", &choice);

    switch(choice) {
        case 1: display_deletebeg(arr, n); break;
        case 2: display_delete(arr, n); break;
        case 3: display_deleteend(arr, n); break;
        default: printf("Invalid choice selected\n");
    }

    return 0;
}

/* -------- Delete at beginning -------- */
void display_deletebeg(int arr[], int n) {
    printf("Array before deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    for(int k = 0; k < n - 1; k++)
        arr[k] = arr[k + 1];

    n--;

    printf("Array after deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}

/* -------- Delete at position -------- */
void display_delete(int arr[], int n) {
    int pos;

    printf("Enter the position to delete element:\n");
    scanf("%d", &pos);

    if(pos < 0 || pos >= n) {
        printf("Invalid position\n");
        return;
    }

    printf("Array before deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    for(int k = pos; k < n - 1; k++)
        arr[k] = arr[k + 1];

    n--;

    printf("Array after deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}

/* -------- Delete at end -------- */
void display_deleteend(int arr[], int n) {
    printf("Array before deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    n--;

    printf("Array after deletion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}
