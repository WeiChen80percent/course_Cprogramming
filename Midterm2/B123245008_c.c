#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
int main(){
	srand(time(NULL));
	while(1){
		int n=0,random=0,method,min;
		int i=0,j=0;
		int temp=0;
		printf("Please input the length: ");
		scanf("%d",&n);
		if(n<1||n>25){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		printf("\n");
		int *a=malloc(n*sizeof(int));
		printf("Original array:\n");
		for(i=0;i<n;i++){
			a[i]=rand()%100;
			random=rand()%n;
			a[random]=a[random]*(-1);
		}
		for(i=0;i<n;i++){
			printf("  %d",a[i]);
		}
		printf("\n\n");
		printf("Select sorting method\n");
		printf("1. insertion sort 2.selection sort: ");
		while(1){
			scanf("%d",&method);
			if(method==1||method==2){
				break;
			}
			else{
				continue;
			}
		}
		printf("\nAfter sorted:\n");
		if(method==1){
			for(i=1;i<n;i++){
				temp=a[i];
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
				printf("  %d",a[i]);
			}
			printf("\n\n");
		}
		else{
			for(i=0;i<n-1;i++){
				min=i;
				for(j=i+1;j<n;j++){
					if(a[j]<a[min]){
						min=j;
					}
				}
				temp=a[i];
				a[i]=a[min];
				a[min]=temp;
			}
			for(i=0;i<n;i++){
				printf("  %d",a[i]);
			}
			printf("\n\n");
		}
		int low=0,high=n-1,mid,key,flag=0;
		while(1){
			flag=0;
			low=0;
			high=n-1;
			printf("Please input a number to search: ");
			scanf("%d",&key);
			if(key==100){
				printf("Return to beginning.\n\n");
				break;
			}
			while(low<=high){
				mid=(low+high)/2;
				if(a[mid]>key){
					high=mid-1;
				}
				else if(a[mid]<key){
					low=mid+1;
				}
				else if(a[mid]==key){
					printf("%d is NO.%d in array.\n\n",key,mid+1);
					flag=1;
					break;
				}
			}
			if(flag==0){
				printf("%d is not element in array.\n\n",key);
			}
		}
	}
} 
