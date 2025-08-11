#include <stdio.h>
#include <stdlib.h>

int perm(int* array,int n){
	
	
}



int main() {
	int n,i;
	int array[13];
	printf("Enter a positive integer (1 <= n <= 10 ): ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		array[i-1]=i;
	}
	printf("All pernutations of 1 to %d : \n",n);
	perm(array,n);
}





