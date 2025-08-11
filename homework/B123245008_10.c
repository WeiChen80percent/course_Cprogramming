#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	//Homework 10.1 strats here.
	int a[11]={};
	int i,j,max=0,low,high,save;
	srand(time(NULL));
	for(i=0;i<10;i++){
		a[i]=rand()%6;
	}
	for(i=0;i<10;i++){
		a[rand()%10]*=(-1);
	}
	printf("10.1\n[");
	for(i=0;i<10;i++){
		printf("%d ",a[i]);
	}
	for(i=0;i<10;i++){
		save=1;
		for(j=i;j<10;j++){
			save*=a[j];
			if(save>=max){
				max=save;
				low=i;
				high=j;
			}
		}
	}
	printf("]\nMaximum Product Subarry is from position %d to %d with product %d\n",low+1,high+1,max);
	printf("The subarray is: [");
	for(i=low;i<=high;i++){
		printf("%d ",a[i]);
	}
	printf("]\n");
	//Homework 10.1 ends here.
	
	//Homework 10.2 strats here.
	int count=0,substring=0,flag,k;
	char b[1001]={}; 
	printf("\n10.2\n");
	printf("Input a string: ");
	scanf("%s",&b);
	while(b[count]!='\0'){
		count++;
	}
	for(i=0;i<count;i++){
		flag=0;
		for(j=i;j<count;j++){
			if(b[j]=='R'){
				flag++;
			}
			else if(b[j]=='L'){
				flag--;
			}
			if(flag==0){
				for(k=i;k<=j;k++){
					printf("%c",b[k]);
				}
				printf("\n");
				substring++;
			}
		}
	}
	printf("Maximum number of balanced substrings: %d",substring);
	//Homework 10.2 ends here.
} 
