#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
int main(){
	//Homework 8.1 starts here
	int i,j,count_1=0,Max=0;
	float Mean=0,Median=0,SD=0;
	int arr[105]={},count[105]={},judge[105]={};
	srand(6);
	for(i=0;i<100;i++){
		arr[i]=rand()%50+1;
		for(j=1;j<=50;j++){
			if(arr[i]==j){
				count[j]++;
			}
		}
		
	}
	for(i=0;i<100;i++){
		printf("  %2d ",arr[i]);
		if((i+1)%10==0){
			printf("\n");
		}
	}
	printf("\n");
	for(i=1;i<=50;i++){
		printf("  %2d:  %2d ",i,count[i]);
		if(i%5==0){
			printf("\n");
		}
	}
	//Mean value
	for(i=1;i<=50;i++){
		Mean=Mean+count[i]*i;
	}
	Mean=Mean/100.0;
	printf("\nMean: %f\n",Mean);
	//Mode value
	for(i=1;i<=50;i++){
		if(count[i]>Max){
			Max=count[i];
		}
	}
	printf("Mode:");
	for(i=1;i<=50;i++){
		if(count[i]==Max){
			printf(" %d",i);
		}
	}
	printf("\n");
	//Median value
	for(i=1;i<=50;i++){
		count_1+=count[i];
		if(count_1>50){
			Median=i;
			printf("Median: %f\n",Median);
			break;
		}
		else if(count_1==50){
			Median+=i;
			while(1){
				i++;
				if(count[i]!=0){
					Median=(Median+i)/2;
					printf("Median: %f\n",Median);
					break;
				}
			}
			break;
		}
	}
	//Standard Deviation value
	for(i=0;i<100;i++){
		SD=SD+(arr[i]-Mean)*(arr[i]-Mean);
	}
	SD=sqrt(SD/100);
	printf("Standard Deviation: %f\n\n",SD);
	//Homework 8.1 ends here
	
	//Homework 8.2 starts here
	int temp;
	count_1=0;
	for(i=0;i<99;i++){
		for(j=0;j<99-i;j++){
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	} 
	for(i=0;i<100;i++){
		if(arr[i]%2==0){
			judge[i]=1;
		}
	}
	printf("odd:\n");
	for(i=0;i<100;i++){
		if(judge[i]==0){
			printf("  %2d ",arr[i]);
			count_1++;
		}
		if(count_1/10==1){
			count_1=0;
			printf("\n");
		}
	}	
	count_1=0;
	printf("\n\neven:\n");
	for(i=0;i<100;i++){
		if(judge[i]==1){
			printf("  %2d ",arr[i]);
			count_1++;
		}
		if(count_1/10==1){
			count_1=0;
			printf("\n");
		}
	}	
	//Homework 8.2 ends here
}
