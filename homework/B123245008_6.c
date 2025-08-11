#include <stdio.h>
#include <math.h>
#include <stdbool.h>
int main(){
	//Homework 6.1 starts here
	int a,b;
	int i,j,k,count,save,position,circular_prime;
	bool flag;
	printf("Please input a range[i,j]:");
	//EOF jumps to next question  
	while(scanf("%d %d",&a,&b)!=EOF){
		circular_prime=0;
		for(i=a;i<=b;i++){
			count=0;//
			flag=1;
			save=i;
			while(save>0){
				save/=10;
				count++;
			}
			save=i;
			position=1;//
			for(j=count-1;j>0;j--){
				position*=10;
			}
			for(j=count;j>0;j--){
				save=save/10+(save%10)*position;
				for(k=2;k<=sqrt(save);k++){
					if(save%k==0){
						flag=0;
						break;
					}
				}
				if(flag==0){
					break;
				}
			}
			if(flag==1){
				circular_prime++;
			}
		}
		if(circular_prime>0){
			printf("%d Circular Primes\n",circular_prime);
		}else{
			printf("No Circular Primes\n");
		}	
	}
	//Homework 6.1 ends here
	
	//Homework 6.2 starts here
	int m,n,calculate;
	printf("Please input a pair of integers (m,n):");
	//EOF Ends the file  
	while(scanf("%d %d",&m,&n)!=EOF){
		calculate=1;
		if(m==0&&n==0){
			printf("Wrong input, input again!\n");
		}
		else if(m==0&&n!=0){
			printf("0 is not the power of any number, input again.\n");
		}
		else if(m!=0&&n==0){
			printf("Wrong input, input again!\n");
		}
		else{
			while(m>calculate){
				calculate*=n;
			}
			if(calculate==m){
				printf("%d is the power of %d.\n",m,n);
			}
			else{
				printf("%d is not the power of %d.\n",m,n);
			}
		}
		printf("\nPlease input a pair of integers (m,n):");
	}
	//Homework 6.2 ends here
} 
