#include <stdio.h>
int main(){
	int a[5]={9,5,8,15,7};
	int i,j,temp;
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",a[i]);
	}	
	printf("]\n");
	
	for(i=0;i<5-1;i++){
		for(j=0;j<5-1-i;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",a[i]);
	}	
	printf("]\n");
	
	int b[5]={98,56,28,35,31};
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",b[i]);
	}	
	printf("]\n");
	for(i=1;i<5;i++){
		temp=b[i];
		for(j=i-1;i>=0;j--){
			if(b[j]>temp){
				b[j+1]=b[j];
			}else{
				break;
			}
		}
		b[j+1]=temp;
	}
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",b[i]);
	}	
	printf("]\n");
	int c[5]={67,53,25,79,31};
	int min;
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",c[i]);
	}	
	printf("]\n");
	for(i=0;i<5-1;i++){
		min=i;
		for(j=i+1;j<5;j++){
			if(c[j]<c[min]){
				min=j;
			}
		}
		if(min!=i){
			temp=c[i];
			c[i]=c[min];
			c[min]=temp;
		}
	}
	printf("[");
	for(i=0;i<5;i++){
		printf("%d,",c[i]);
	}	
	printf("]\n");	
} 
