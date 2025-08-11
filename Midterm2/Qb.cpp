#include <stdio.h>

int main(){
	int n;
	while(1){
		printf("Please input a layer number :");
		scanf("%d",&n);
		if(n>15||n<1){
			printf("Wring input, input again!\n\n");
			continue;
		}
		int **map=new int*[n];
		int i=0;
		for(i=0;i<n;i++){
			map[i]=new int[n];
		}
		int j=0;
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				map[i][j]=0;
			}
			map[i][0]=1;
			map[i][i]=1;
		}
		for(i=0;i<n;i++){
			for(j=0;j<i+1;j++){
				if(i>1&&j!=0&&j!=i){
					map[i][j]=map[i-1][j-1]+map[i-1][j];
				}
			}
		}
		for(i=0;i<n;i++){
			for(j=0;j<n-i-1;j++){
				printf("   ");
			}
			for(j=0;j<i+1;j++){
				printf("%5d ",map[i][j]);
			}
			printf("\n");
		}
		for(i=0;i<n;i++){
			delete []map[i];
		}
		delete []map;
	}
}
