#include <stdio.h>
#include <math.h>
#include <stdbool.h>
int main(){
	//B123245008
	//Homework 4.1 starts here
	int i,j,k,l,m;
	int count_1=0;
	int perm[5];
	int result;
	for(i=1;i<=5;i++){
		perm[0]=i;
		for(j=1;j<=5;j++){
			perm[1]=j;
			for(k=1;k<=5;k++){
				perm[2]=k;
				for(l=1;l<=5;l++){
					perm[3]=l;
					for(m=1;m<=5;m++){
						perm[4]=m;
						for(result=0;result<=4;result++){
							if(perm[4]!=perm[0]&&perm[4]!=perm[1]&&perm[4]!=perm[2]&&perm[4]!=perm[3]&&perm[3]!=perm[0]&&perm[3]!=perm[1]&&perm[3]!=perm[2]&&perm[2]!=perm[0]&&perm[2]!=perm[1]&&perm[1]!=perm[0]){
								printf("%d",perm[result]);
							}
							
						}
						if(perm[4]!=perm[0]&&perm[4]!=perm[1]&&perm[4]!=perm[2]&&perm[4]!=perm[3]&&perm[3]!=perm[0]&&perm[3]!=perm[1]&&perm[3]!=perm[2]&&perm[2]!=perm[0]&&perm[2]!=perm[1]&&perm[1]!=perm[0]){
							printf("\n");
							count_1++;
						}
					}
				}
			}
		}
	}
	printf("There are %d orders in total.\n",count_1);
	//Homework 4.1 ends here
	
	//Homework 4.2 starts here
	printf("Input a number:");
	int input,count_2=0;	//count_2 is used to see if there are 5 different numbers already.
	scanf("%d",&input);
	int judge,a;			//judge is the divisor.
	bool logic;				//See if number is divisible by any number besides from 1 and itself.
	while(count_2<5){
		logic=0;
		input++;
		judge=sqrt(input);
		for(a=2;a<=judge;a++){
			if(input%a==0)
			logic=1;
		}
		if(logic==1){
			continue;
		}
		else{
			count_2++;
			printf("%d ",input);
		}
	}
	return 0;
	//Homework 4.2 ends here
} 
