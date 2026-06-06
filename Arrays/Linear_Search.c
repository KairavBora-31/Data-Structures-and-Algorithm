// Online C compiler to run C program online
#include <stdio.h>
#define MAX 100

void position_element(int arr[], int num, int n);

int main() {
   
   int n,num;
   
   printf("Enter the size of array\n");
   scanf("%d",&n);
   
   int arr[MAX];
   
   printf("Enter %d values in your array\n" ,n);
   
   for(int i=0;i<n;i++){
       scanf("%d" ,&arr[i]);
   }
   
   printf("Now enter the number you want to search in your array\n");
   scanf("%d" ,&num);
   
   position_element(arr,num,n);

    return 0;
}

void position_element(int arr[], int num ,int n){
    
    int found=0;
    
    for(int j=0;j<n;j++){
        if(arr[j]==num){
            printf("%d found in the array at position %d" ,num,j);
            found=1;
        }
    } 
    
    if(!found){
        printf("The number you searched was not in the array\n");
    }
}




