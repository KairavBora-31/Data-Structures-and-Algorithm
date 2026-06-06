#include <stdio.h>

/* Function declarations */
void display_insertbeg(int arr[], int n);
void display_insert(int arr[], int n);
void display_insertend(int arr[], int n);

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
    printf("1. Insert at beginning\n");
    printf("2. Insert at position\n");
    printf("3. Insert at end\n");

    scanf("%d", &choice);

    switch(choice) {
        case 1: display_insertbeg(arr, n); break;
        case 2: display_insert(arr, n); break;
        case 3: display_insertend(arr, n); break;
        default: printf("Invalid choice selected\n");
    }

    return 0;
}

/* -------- Insert at beginning -------- */
void display_insertbeg(int arr[], int n) {
    int element, pos = 0;

    printf("Array before insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    printf("Enter element to insert at beginning:\n");
    scanf("%d", &element);

    for(int k = n; k > pos; k--)
        arr[k] = arr[k - 1];

    arr[pos] = element;
    n++;

    printf("Array after insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}

/* -------- Insert at position -------- */
void display_insert(int arr[], int n) {
    int element, pos;

    printf("Enter the position to insert element:\n");
    scanf("%d", &pos);

    if(pos < 0 || pos > n) {
        printf("Invalid position\n");
        return;
    }

    printf("Array before insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    printf("Enter element to insert:\n");
    scanf("%d", &element);

    for(int k = n; k > pos; k--)
        arr[k] = arr[k - 1];

    arr[pos] = element;
    n++;

    printf("Array after insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}

/* -------- Insert at end -------- */
void display_insertend(int arr[], int n) {
    int element;

    printf("Array before insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");

    printf("Enter element to insert at end:\n");
    scanf("%d", &element);

    arr[n] = element;
    n++;

    printf("Array after insertion:\n");
    for(int j = 0; j < n; j++)
        printf("%d ", arr[j]);
    printf("\n");
}
