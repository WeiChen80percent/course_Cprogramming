#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	srand(time(NULL));
	int map[5][5];
	int i,j,k,l;
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			int sign=rand()%2;
			map[i][j]=rand()%21-10;
		}
	}
	printf("Image:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			printf("%4d",map[i][j]);
		}
		printf("\n");
	}
	int f1[3][3]={{0,0,0},{0,1,0},{0,0,0}};
	int f2[3][3]={{-1,0,1},{-1,0,1},{-1,0,1}};
	int f3[3][3]={{-1,-1,-1},{-1,8,-1},{-1,-1,-1}};
	while(1){
		int f;
		printf("Please select a filter :");
		scanf("%d",&f);
		if(f>3||f<1){
			printf("Please select from 1 to 3.\n\n");
			continue;
		}
		int result[3][3]={{},{},{}};
		if(f==1){
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					int num=0;
					for(k=0;k<3;k++){
						for(l=0;l<3;l++){
							num+=map[i+k][j+l]*f1[k][l];
						}
					}
					result[i][j]=num;	
				}
			}
			printf("Filter 1 :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",f1[i][j]);
				}
				printf("\n");
			}
			printf("\n");
			printf("Result :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",result[i][j]);
				}
				printf("\n");
			}
			printf("\n");
		}
		else if(f==2){
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					int num=0;
					for(k=0;k<3;k++){
						for(l=0;l<3;l++){
							num+=map[i+k][j+l]*f2[k][l];
						}
					}
					result[i][j]=num;	
				}
			}
			printf("Filter 2 :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",f2[i][j]);
				}
				printf("\n");
			}
			printf("\n");
			printf("Result :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",result[i][j]);
				}
				printf("\n");
			}
			printf("\n");
		}
		else{
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					int num=0;
					for(k=0;k<3;k++){
						for(l=0;l<3;l++){
							num+=map[i+k][j+l]*f3[k][l];
						}
					}
					result[i][j]=num;	
				}
			}
			printf("Filter 3 :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",f3[i][j]);
				}
				printf("\n");
			}
			printf("\n");
			printf("Result :\n");
			for(i=0;i<3;i++){
				for(j=0;j<3;j++){
					printf("%4d",result[i][j]);
				}
				printf("\n");
			}
			printf("\n");
		}
	}
}
