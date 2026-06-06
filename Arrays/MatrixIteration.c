#include <stdio.h>
#include <limits.h>

void arithmatic(int m, int n, int M[m][n]);

int main() {

    int m,n; 

    printf("Enter the value of m and n") ;

    scanf("%d %d" ,&m ,&n) ;
    

    printf("Enter values for your %dX%d Matrix \n" ,m ,n);

    int M[m][n];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &M[i][j]);
        }
    }

    arithmatic(m, n, M);

    return 0;
}

void arithmatic(int m, int n, int M[m][n]) {

    int largest = INT_MIN;
    int smallest = INT_MAX;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            if (M[i][j] < smallest)
                smallest = M[i][j];

            if (M[i][j] > largest)
                largest = M[i][j];
        }
    }

    printf("Largest number of matrix: %d\n", largest);
    printf("Smallest number of matrix: %d\n", smallest);
}