#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void insert(int *a,int n){
	int i,j;
	for(i=1;i<15;i++){
		int temp=a[i];
		for(j=i-1;j>=0;j--){
			if(temp<a[j]){
				a[j+1]=a[j];
			}
			else{
				break;
			}
		}
		a[j+1]=temp;
	}
}

int main(){
	srand(time(NULL));
	int wait;
	while(1){
		int a[15]={};
		int i;
		for(i=0;i<15;i++){
			a[i]=rand()%21-10;
		}
		printf("Original array:\n");
		for(i=0;i<15;i++){
			printf("%3d ",a[i]);
		}
		printf("\n\n");
		insert(a,15);
		printf("Result:\n");
		for(i=0;i<15/2;i++){
			printf("%3d %3d ",a[14-i],a[i]);
		}
		printf("%3d",a[7]);
		scanf("%d",&wait);
	}
}
