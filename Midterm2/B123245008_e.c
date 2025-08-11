#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
int main(){
	srand(time(5));
		int a[20]={};
		int n=0,random=0,method,min;
		int i=0,j=0;
		int temp=0;
		printf("Original array:\n");
		for(i=0;i<15;i++){
			a[i]=rand()%11;
			random=rand()%15;
			a[random]=a[random]*(-1);
		}
		for(i=0;i<15;i++){
			printf("  %d",a[i]);
		}
		printf("\n\n");
		for(i=0;i<15-1;i++){
			for(j=0;j<15-1-i;j++){
				if(a[j]>a[j+1]){
					temp=a[j];
					a[j]=a[j+1];
					a[j+1]=temp;
				}
			}
		}
	printf("Result:\n");
	for(i=0;i<15/2+1;i++){
		if(15-i-1!=i)
		printf("  %d  %d",a[15-i-1],a[i]);
		else
		printf("  %d  ",a[i]);
	}
}
