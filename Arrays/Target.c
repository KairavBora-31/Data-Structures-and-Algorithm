#include <stdio.h>
int main(){
int n,i,j;
printf("Enter the array size \n");
scanf("%d" ,&n);
if(n<=0){
    printf("Invalid Array size \n");
    return 1;
}

int array[n];
printf("Enter %d values \n" ,n);

for(int i=0;i<n;i++){
    scanf("%d" ,&array[i]);
    
}



int target;
printf("Enter the target value \n");
scanf("%d" ,&target);

for(int i=0;i<n-1;i++){
    for(int j=i+1;j<n;j++){
        if(array[i] + array[j] == target){
            printf("Pair found at indices %d and %d i.e(%d + %d = %d)\n", i,j,array[i],array[j],target);
        }
        
    
        }
    }

if(array[i] + array[j] != target){
    printf("No numbers found");
}




return 0;
}