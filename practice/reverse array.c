#include <stdio.h>
int main(){
	int a[5]={67,35,21,9,10};
	int i,temp;
	for(i=0;i<5;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
	for(i=0;i<5/2;i++){
		temp=a[i];
		a[i]=a[5-1-i];
		a[5-1-i]=temp;
	}
	for(i=0;i<5;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}
