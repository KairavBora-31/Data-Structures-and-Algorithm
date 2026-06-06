#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    
    int spread,num1=0,num2=0;
    int largest = INT_MIN ;
    
    
    int n ;
    printf("Enter the value of n between 2 and 1000 \n");
    
    scanf("%d" ,&n);
    
    if(n<2 || n>1000){
        printf("Invalid Input \n");
        return 1;
    }
    
    int arr[n] ;
    
    printf("Enter %d value in your array \n" ,n);
    
    for(int i=0;i<n;i++){
        scanf("%d" ,&arr[i]);
    }
    
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            
            spread = abs(arr[i] - arr[j]);
            
            if(spread > largest){
                
                largest = spread ;
                num1 = arr[i];
                num2 = arr[j];
            }
        }
    }
    
    printf("The mazimum spread is of pair(%d,%d) and is %d" ,num1,num2,largest);

    return 0;
}