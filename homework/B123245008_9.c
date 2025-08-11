#include <stdio.h>
#include <time.h>
#include <stdlib.h> 
int main(){
	//Homework 9.1 starts here
	srand(time(NULL));
	int arr1[5][5],arr2[5][5];
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			arr1[i][j]=rand()%101;
			arr2[i][j]=rand()%101;
		}
	}
	printf("a.\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("[%d][%d] = %2d,",i,j,arr1[i][j]);
		}
		printf("\n");
	}
	printf("b.\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("[%d][%d] = %2d,",i,j,arr2[i][j]);
		}
		printf("\n");
	}
	printf("add.\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("[%d][%d] = %2d,",i,j,arr1[i][j]+arr2[i][j]);
		}
		printf("\n");
	}
	printf("sub.\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("[%d][%d] = %2d,",i,j,arr1[i][j]-arr2[i][j]);
		}
		printf("\n");
	}
	printf("multi.\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("[%d][%d] = %2d,",i,j,arr1[i][j]*arr2[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	//Homework 9.1 ends here
	
	//Homework 9.2 starts here
	int m,n,temp;
	printf("First array length:\n");
	scanf("%d",&m);
	int *a=malloc(m*sizeof(int));
	for(i=0;i<m;i++){
		a[i]=rand()%21;
	}
	printf("\nSecond array length:\n");
	scanf("%d",&n);	
	int *b=malloc(n*sizeof(int));
	for(i=0;i<n;i++){
		b[i]=rand()%21;
	}	
	printf("First array:[ ");
	for(i=0;i<m;i++){
		printf("%d ",a[i]);
	}
	printf("]\n");
	for(i=0;i<m-1;i++){
		for(j=0;j<m-1-i;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("After bubble sort:[ ");
	for(i=0;i<m;i++){
		printf("%d ",a[i]);
	}	
	printf("]\n");
	printf("Second array:[ ");
	for(i=0;i<n;i++){
		printf("%d ",b[i]);
	}
	printf("]\n");
	for(i=1;i<n;i++){
		temp=b[i];
		for(j=i-1;j>=0;j--){
			if(b[j]>temp){
				b[j+1]=b[j];
			}else{
				break;
			}
		}
		b[j+1]=temp;
	}
	printf("After insertion sort:[ ");
	for(i=0;i<n;i++){
		printf("%d ",b[i]);
	}
	printf("]\n");
	int *merge=malloc((m+n)*sizeof(int));
	for(i=0;i<m;i++){
		merge[i]=a[i];
	}
	for(i=m;i<m+n;i++){
		merge[i]=b[i-m];
	}
	int min;
	for(i=0;i<m+n-1;i++){
		min=i;//The first number haven't be decided.  
		for(j=i+1;j<m+n;j++){
			if(merge[j]<merge[min]){
				min=j;
			}
		}
		temp=merge[i];
		merge[i]=merge[min];
		merge[min]=temp;
	}	
	printf("After merge and sorting:[ ");
	for(i=0;i<m+n;i++){
		printf("%d ",merge[i]);
	}
	printf("]\n");
	//Homework 9.2 ends here
} 
