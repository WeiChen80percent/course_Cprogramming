#include <stdio.h>

int main(){
	while(1){
		int n;
		printf("Please input a layer number :");
		scanf("%d",&n);
		if(n<1||n>15){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		int arr[15][15]={};
		int i,j;
		for(i=0;i<n;i++){
			arr[i][0]=1;
			arr[i][i]=1;
			if(i>1){
				for(j=1;j<i;j++){
					arr[i][j]=arr[i-1][j-1]+arr[i-1][j];
				}	
			}
		}
		for(i=0;i<n;i++){
			for(j=0;j<n-i;j++){
				printf("%5c",' ');
			}
			for(j=0;j<=i;j++){
				printf("%5d%5c",arr[i][j],' ');
				
			}
			printf("\n\n");
		}
	}
	
}
