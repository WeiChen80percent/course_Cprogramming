#include <stdio.h>
int main(){
	int a[5]={6,8,3,4,1};
	int key,temp,i,j,flag=0;
	int low=0,high=5-1,mid;
	for(i=0;i<5-1;i++){
		for(j=0;j<5-1-i;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(i=0;i<5;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
	scanf("%d",&key);
	while(low<=high){
		mid=(low+high)/2;
		if(a[mid]==key){
			printf("key was found.\n");
			flag=1;
			break;
		}
		else if (a[mid]<key){
			low=mid+1;
		}else{
			high=mid-1;
		}
	}
	if(!flag){
		printf("key wasn't found.\n");
	}
} 
