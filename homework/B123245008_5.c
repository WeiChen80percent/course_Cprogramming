#include <stdio.h> 
#include <stdlib.h>
#include <time.h>
#include <stdbool.h> 
int main(){
	//Homework 5.1 starts here.
	srand(time(NULL));
	int array[5],guess[5];
	int i=0,j=0,randnum=0,count=0,chance=10;
	int A=0,B=0,input=0;
	bool unique,flag=0;
	while(count<4){
		unique=1;
		randnum=rand()%10;
		for(i=0;i<count;i++){
			if(array[i]==randnum){
				unique=0;
				break;
			}
		}
		if(unique){
			array[count]=randnum;
			count++;
		}
	}
	
	/*for(i=0;i<4;i++){
		printf("%d",array[i]);
	}
	printf("\n");  debug  */
	
	while(chance>0&&A!=4){
		A=0,B=0,flag=0;
		printf("input four different numbers:(例如:2178)");
		scanf("%d",&input);
		for(i=3;i>=0;i--){
			guess[i]=input%10;
			input/=10;
		}
		for(i=0;i<4;i++){
			for(j=i+1;j<4;j++){
				if(guess[i]==guess[j]){
					flag=1;
				}
			}
		}
		if(flag){
			printf("Number should not be repeated. Try again.\n");
		}else{
			for(i=0;i<4;i++){
				if(guess[i]==array[i]){
					A++;
				}
				for(j=0;j<4;j++){
					if(guess[j]==array[i]){
						B++;
					}
				}
			}
			B=B-A;
			if(A==4){
				printf("您猜對了!");
				break;
			}
			chance--;
			printf("結果:%dA%dB，還有%d次機會...\n",A,B,chance);
		}
		if(chance==0){
			printf("失敗，猜超過10次，答案是");
			for(i=0;i<4;i++){
				printf("%d",array[i]);
			}
		}
	}
	//Homework 5.1 ends here.
	
	//Homework 5.2 starts here.
	int integer=0,save,reverse=0,Max=0,min=0;
	printf("\nEnter an integer: ");
	scanf("%d",&integer);
	save=integer;
	printf("Reversed Number: ");
	while(save!=0){
		reverse=save%10+reverse*10;
		save/=10;
	}
	printf("%d\n",reverse);
	printf("GCD of %d and %d is ",integer,reverse);
	if(integer>reverse){
		Max=integer;
		min=reverse;
	}else{
		Max=reverse;
		min=integer;
	}
	while(min!=0){
		save=Max;
		Max=min;
		min=save%min;
	}
	printf("%d",Max);
	//Homework 5.2 ends here
	return 0;
}
