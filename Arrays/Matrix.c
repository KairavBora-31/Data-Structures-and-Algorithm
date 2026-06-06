#include <stdio.h>

int main() {
	int M[3][3];
	printf("Enter nine values for the 3x3 matrix(row wise) \n");
	
	
	for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
	        scanf("%d" ,&M[i][j]);
	       
	    }
	}
	
		printf("M: \n");
	
	for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
	       printf("%d\t" ,M[i][j]); 
	    }
	    printf("\n");
	}
	
	printf("2M: \n");
	
	for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
	       printf("%d\t" ,2*M[i][j]); 
	    }
	    printf("\n");
	}

	 printf("\n");

	printf("M^T: \n");
	
	for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
	       printf("%d\t" ,M[j][i]); 
	    }
	    printf("\n");
	}

	 printf("\n");


printf("M*M: \n");
	
	for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
         
			int sum = 0;

			for(int k=0;k<3;k++){

				sum = sum+(M[i][k]*M[k][j]);


			}
	       printf("%d\t" ,sum); 
	    }
	    printf("\n");
	}

	 printf("\n");





	 

return 0;
}

