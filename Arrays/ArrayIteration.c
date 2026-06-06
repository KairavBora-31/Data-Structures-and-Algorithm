#include <stdio.h>
#include <limits.h>

int largest_value(int arr[], int n);

int main() {
    int n;
    printf("Enter the number of elements you want in your array: \n");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements of your array:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int large = largest_value(arr, n);

    printf("The largest element in the array: %d\n", large);

    return 0;
}

int largest_value(int arr[], int n) {
    int largest = INT_MIN;
    
    if (n == 1)
        return arr[0];

    if(n!=1){
        if(*arr > largest){
            *arr = largest;
        }
        
    }

    return largest_value(arr+1, n-1);
}
