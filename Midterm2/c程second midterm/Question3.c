#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int binary(int *a,int k,int left,int right){
	if(left<=right){
		int mid=(left+right)/2;
		if(a[mid]==k){
			return mid;
		}
		else if(a[mid]>k){
			return binary(a,k,left,mid-1);
		}
		else{
			return binary(a,k,mid+1,right);
		}
	}
	return -1;
}

void select(int *a,int n){
	int i,j,k;
	for(i=0;i<n-1;i++){
		k=i;
		for(j=i+1;j<n;j++){
			if(a[k]>a[j]){
				k=j;
			}
		}
		int temp=a[i];
		a[i]=a[k];
		a[k]=temp;
	}
	printf("After sorted:\n");
	for(i=0;i<n;i++){
		printf(" %d",a[i]);
	}
	printf("\n\n");
	return;
}

void insert(int *a,int n){
	int i,j;
	for(i=1;i<n;i++){
		int temp=a[i];
		for(j=i-1;j>=0;j--){
			if(a[j]>temp){
				a[j+1]=a[j];
			}
			else{
				break;
			}
		}
		a[j+1]=temp;
	}
	for(i=0;i<n;i++){
		printf(" %d",a[i]);
	}
	printf("\n\n");
	return;
}

int main(){
	srand(time(NULL));
	while(1){
		int n;
		printf("Please input the length: ");
		scanf("%d",&n);
		if(n<1||n>25){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		int *a=malloc(n*sizeof(int));
		int i;
		printf("Original array:\n");
		for(i=0;i<n;i++){
			a[i]=rand()%199-99;
		}
		for(i=0;i<n;i++){
			printf("%4d",a[i]);
		}
		printf("\n\n");
		
		int opt;
		printf("Select sorting method\n");
		printf("1. insertion sort 2.selection sort: ");
		do{
			scanf("%d",&opt);
			if(opt==1){
				insert(a,n);
			}
			else if(opt==2){
				select(a,n);
			}
			else{
				printf("Wrong input, input again!\n\n");
			}
		}while(opt!=1&&opt!=2);
		int key;
		while(1){
			printf("Please input a number to search: ");
			scanf("%d",&key);
			if(key==100){
				printf("Return to beginning.\n\n");
				break;
			}
			int index=binary(a,key,0,n-1);
			if(index!=-1){
				printf("%d is No.%d element in array.\n\n",key,index+1);
			}
			else{
				printf("%d is not element in array.\n\n",key);
			}
		}
	}
}
