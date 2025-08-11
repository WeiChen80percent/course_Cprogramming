#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(){
	srand(1);
	while(1){
		int img[5][5]={};
		int i,j;
		for(i=0;i<5;i++){
			for(j=0;j<5;j++){
				img[i][j]=rand()%21-10;
			}
		}
		printf("Image:\n");
		for(i=0;i<5;i++){
			for(j=0;j<5;j++){
				printf("%4d",img[i][j]);
			}
			printf("\n");
		}
		printf("\n");
		
		int f;
		int fil1[3][3]={{0,0,0},{0,1,0},{0,0,0}};
		int fil2[3][3]={{-1,0,1},{-1,0,1},{-1,0,1}};
		int fil3[3][3]={{-1,-1,-1},{-1,8,-1},{-1,-1,-1}};
		while(1){
			printf("Please select a filter :");
			scanf("%d",&f);
			if(f<1||f>3){
				printf("Please select from 1 to 3\n\n");
				continue;
			}	
			if(f==1){
				printf("Filter 1 : \n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						printf("%4d",fil1[i][j]);
					}
					printf("\n");
				}
				printf("\n");
				printf("Result:\n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						int sum=0;
						int k,l;
						for(k=i;k<i+3;k++){
							for(l=j;l<j+3;l++){
								sum+=img[k][l]*fil1[k-i][l-j];
							}
						}
						printf("%4d",sum);
					}
					printf("\n");
				}
				printf("\n");
			}
			else if(f==2){
				printf("Filter 2 : \n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						printf("%4d",fil2[i][j]);
					}
					printf("\n");
				}
				printf("\n");
				printf("Result:\n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						int sum=0;
						int k,l;
						for(k=i;k<i+3;k++){
							for(l=j;l<j+3;l++){
								sum+=img[k][l]*fil2[k-i][l-j];
							}
						}
						printf("%4d",sum);
					}
					printf("\n");
				}
				printf("\n");
			}
			else{
				printf("Filter 3 : \n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						printf("%4d",fil3[i][j]);
					}
					printf("\n");
				}
				printf("\n");
				printf("Result:\n");
				for(i=0;i<3;i++){
					for(j=0;j<3;j++){
						int sum=0;
						int k,l;
						for(k=i;k<i+3;k++){
							for(l=j;l<j+3;l++){
								sum+=img[k][l]*fil3[k-i][l-j];
							}
						}
						printf("%4d",sum);
					}
					printf("\n");
				}
				printf("\n");
			}
		}
		
	}

	
	
}
