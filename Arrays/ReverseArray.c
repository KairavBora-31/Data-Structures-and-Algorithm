#include <stdio.h>

void reverse_array(int arr[], int n);

int main() {
    
    int n;
    printf("Enter the number of elements in your array: \n");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements of your array: \n");
 
    for(int i = 0; i < n; i++){
       scanf("%d", &arr[i]);
    }
    
    reverse_array(arr, n);
    
    return 0;
}

void reverse_array(int arr[], int n){
    
    // Reverse the array
    for(int i = 0; i < n / 2; i++){
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }

    // Print the reversed array
    printf("Reversed array: \n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
