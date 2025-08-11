#include <stdio.h>
#include <time.h>
int main(){
	//Homework 7.1 starts here
	int a,count=0;
	int i,j;
	printf("Enter the value of n:");
	scanf("%d",&a);
	printf("Side length of triangle:\n");
	for(i=2;i<a;i++){
		for(j=a+1;j<a+i;j++){
			if(j+i>a&&j-i<a){
				count++;
				printf("%d %d %d\n",i,a,j);
			}
		}
	}
	printf("Number of triangles with n as the middle side length: %d\n\n",count);
	//Homework 7.1 ends here
	
	//Homework 7.2 starts here
	int matrix_a[5][5],matrix_b[5][5];
	srand(time(NULL));
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			matrix_a[i][j]=rand()%101;
			matrix_b[i][j]=rand()%101;
		}
	}
	printf("a.\n");
	for(i=0;i<3;i++){
		printf("[");
		for(j=0;j<3;j++){
			printf("%2d",matrix_a[i][j]);
			if(j<2){
				printf(" ");
			}
		}
		printf("]\n");
	}
	printf("b.\n");
	for(i=0;i<3;i++){
		printf("[");
		for(j=0;j<3;j++){
			printf("%2d",matrix_b[i][j]);
			if(j<2){
				printf(" ");
			}
		}
		printf("]\n");
	}
	printf("add.\n");
	for(i=0;i<3;i++){
		printf("[");
		for(j=0;j<3;j++){
			printf("%2d",matrix_a[i][j]+matrix_b[i][j]);
			if(j<2){
				printf(" ");
			}
		}
		printf("]\n");
	}
	printf("sub.\n"); 	
	for(i=0;i<3;i++){
		printf("[");
		for(j=0;j<3;j++){
			printf("%2d",matrix_a[i][j]-matrix_b[i][j]);
			if(j<2){
				printf(" ");
			}
		}
		printf("]\n");
	}
	//Homework 7.2 ends here
} 
