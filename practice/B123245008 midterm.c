#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
int main(){
	
/*	int integer=0;
	printf("Please input an integer:");
	while(integer!=0){
		switch(integer){
			case 1(integer==0){
				printf("Go to next question")
				break;
			}
		}	
	}*/
	//b
	int integer_1=0,i,reverse=0,save=0;
	while(1){
		reverse=0;//要在裡面重置 
		printf("Please enter an integer:");
		scanf("%d",&integer_1);
		if((integer_1<1||integer_1>214748364)&&integer_1!=0){
			printf("Wrong input, input again!\n\n");
		}else if(integer_1>=1&&integer_1<=214748364){
			save=integer_1;
			while(save>0){
				reverse=save%10+reverse*10;
				save/=10;
			}
			if(integer_1==reverse){
				printf("%d is palindrome.\n\n",integer_1);
			}else{
				printf("%d is not palindrome.\n\n",integer_1);
			}
		}else{
			printf("Go to next question\n");
			break;
		}
	}
	//b
	//c
		int y,m,d,daysum=0;
		int mon[12]={31,28,31,30,31,30,31,31,30,31,30,31};
		while(1){
			printf("Please input a date(yyyy/mm/dd):");
			scanf("%d/%d/%d",&y,&m,&d);
			for(i=0;i<y-1;i++){
				if((i%4==0)&&(i%100!=0)||(i%400==0)){
					daysum+=1;
				}	
			}
			daysum=daysum+(y-1)*365;
			printf("%d/01/01 is ",y);
			if((daysum)%7==0){
				printf("Sunday\n");
			}
			else if((daysum)%7==1){
				printf("Monday\n");
			}
			else if((daysum)%7==2){
				printf("Tuesday\n");
			}
			else if((daysum)%7==3){
				printf("Wednesday\n");
			}
			else if((daysum)%7==4){
				printf("Thursday\n");
			}
			else if((daysum)%7==5){
				printf("Friday\n");
			}
			else {
				printf("Saturday\n");
			}
			if((y%4&&y%100!=0)||(y%400==0)){
				for(i=0;i<=m-2;i++){
					daysum=daysum+mon[i];
				}
				if(m>1)
				daysum++;
			}
			else{
				for(i=0;i<=m-2;i++){
					daysum=daysum+mon[i];
				}
			}
			printf("%d/%d/01 is ",y,m);
			if((daysum)%7==0){
				printf("Sunday\n");
			}
			else if((daysum)%7==1){
				printf("Monday\n");
			}
			else if((daysum)%7==2){
				printf("Tuesday\n");
			}
			else if((daysum)%7==3){
				printf("Wednesday\n");
			}
			else if((daysum)%7==4){
				printf("Thursday\n");
			}
			else if((daysum)%7==5){
				printf("Friday\n");
			}
			else {
				printf("Saturday\n");
			}
			
		}
		
	//c	

	//f
	float number;
	printf("Please input a number:");
	scanf("%f",&number);
	number=number/1;
	printf("%f",number);
	if(number/1==number&&number!=0){
		printf("%.0f is an integer.\n",number);
	}else if(number==number){
		printf("%.f is a float-point number.\n",number);
	}else{
		return 0;
	}
	
	//f
} 
