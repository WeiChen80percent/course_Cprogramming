#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	//A
	int n=1;
	printf("Please input an integer: ");
	while(scanf("%d",&n)&&n!=0){
		switch(n>3999||n<1){
			case 1:
				printf("Wrong input, input again!");
				break;
			case 0:
				switch(n/1000){
					case 1:
						printf("M");
						n=n%1000;
						break;
					case 2:
						printf("MM");
						n=n%1000;
						break;
					case 3:
						printf("MMM");
						n=n%1000;
						break;
					case 0:
						n=n%1000;
						break;	
				}
				switch(n/100){
					case 0:
						n=n%100;
						break;
					case 1:
						printf("C");
						n=n%100;
						break;
					case 2:
						printf("CC");
						n=n%100;
						break;
					case 3:
						printf("CCC");
						n=n%100;
						break;
					case 4:
						printf("CD");
						n=n%100;
						break;
					case 5:
						printf("D");
						n=n%100;
						break;
					case 6:
						printf("DC");
						n=n%100;
						break;
					case 7:
						printf("DCC");
						n=n%100;
						break;
					case 8:
						printf("DCCC");
						n=n%100;
						break;
					case 9:
						printf("CM");
						n=n%100;
						break;
				}
				switch(n/10){
					case 0:
						n=n%10;
						break;
					case 1:
						printf("X");
						n=n%10;
						break;
					case 2:
						printf("XX");
						n=n%10;
						break;
					case 3:
						printf("XXX");
						n=n%10;
						break;
					case 4:
						printf("XL");
						n=n%10;
						break;
					case 5:
						printf("L");
						n=n%10;
						break;
					case 6:
						printf("LX");
						n=n%10;
						break;
					case 7:
						printf("LXX");
						n=n%10;
						break;
					case 8:
						printf("LXXX");
						n=n%10;
						break;
					case 9:
						printf("XC");
						n=n%10;
						break;
				}
				switch(n){
					case 0:
						break;
					case 1:
						printf("I");
						break;
					case 2:
						printf("II");
						break;
					case 3:
						printf("III");
						break;
					case 4:
						printf("IV");
						break;
					case 5:
						printf("V");
						break;
					case 6:
						printf("VI");
						break;
							break;
					case 7:
						printf("VII");
						break;
					case 8:
						printf("VIII");
						break;
					case 9:
						printf("IX");
						break;
				}
		}
		printf("\n");
		printf("Please input an integer: ");
	}
	printf("Go to next question\n");
	//B
	int n_save,reverse;
	while(1){
		printf("Please input an integer: ");
		scanf("%d",&n);
		if(n==0){
			printf("Go to the next question\n");
			break;
		}
		else if(n<1||n>214748364){
			printf("Wrong input, input again!\n");
		}else{
			n_save=n;
			while(n>0){
				reverse=reverse*10+n%10;
				n/=10;
			}
			if(n_save==reverse){
				printf("%d is palindrome.\n",n_save);
			}else{
				printf("%d is not palindrome.\n",n_save);
			}
			reverse=0;
		}
	}
	//C
	int y,m,d,day=0;
	int monthday[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int i;
	while(1){
		printf("Please input a date (yyyy/mm/dd): ");
		scanf("%d/%d/%d",&y,&m,&d);
		if(y==0&&m==0&&d==0){
			printf("Go to the next question\n");
			break;
		}
		printf("\n");
		if(y<1||m<1||m>12||d<1){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		if((m==1||m==3||m==5||m==7||m==8||m==10||m==12)&&d>31){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		if((m==4||m==6||m==9||m==11)&&d>30){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		if((y%4==0&&y%400==0)||(y%4==0&&y%100!=0)&&m==2&&d>29){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if(((y%4==0&&y%100==0)||y%4!=0)&&m==2&&d>28){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		day=365*(y-1);
		for(i=1;i<=y-1;i++){
			if((y%4==0&&y%400==0)||(y%4==0&&y%100!=0)){
				day+=1;
			}
		}
		printf("%04d/01/01 is ",y);
		if(day%7==0){
			printf("Monday.\n");
		}
		else if(day%7==1){
			printf("Tuesday.\n");
		}
		else if(day%7==2){
			printf("Wednesday.\n");
		}
		else if(day%7==3){
			printf("Thursday.\n");
		}
		else if(day%7==4){
			printf("Friday.\n");
		}
		else if(day%7==5){
			printf("Saturday.\n");
		}
		else{
			printf("Sunday.\n");
		}
		for(i=1;i<=m-1;i++){
			day=day+monthday[i-1];
		}
		if((y%4==0&&y%400==0)&&m>2){
			day=day+1;
		}
		printf("%04d/%02d/01 is ",y,m);
		if(day%7==0){
			printf("Monday.\n");
		}
		else if(day%7==1){
			printf("Tuesday.\n");
		}
		else if(day%7==2){
			printf("Wednesday.\n");
		}
		else if(day%7==3){
			printf("Thursday.\n");
		}
		else if(day%7==4){
			printf("Friday.\n");
		}
		else if(day%7==5){
			printf("Saturday.\n");
		}
		else{
			printf("Sunday.\n");
		}
		day=day+d-1;
		printf("%04d/%02d/%02d is ",y,m,d);
		if(day%7==0){
			printf("Monday.\n");
		}
		else if(day%7==1){
			printf("Tuesday.\n\n");
		}
		else if(day%7==2){
			printf("Wednesday.\n\n");
		}
		else if(day%7==3){
			printf("Thursday.\n\n");
		}
		else if(day%7==4){
			printf("Friday.\n\n");
		}
		else if(day%7==5){
			printf("Saturday.\n\n");
		}
		else{
			printf("Sunday.\n\n");
		}
	}
	
	fflush(stdin);
	while(1){
		i=0;
		int a[100];
		int count=0,save;
		printf("Please enter a pair of integers (M,N) : ");
		scanf(" (%d,%d)",&m,&n);
		if(m==0&&n==0){
			printf("Go to the next question\n");
			break;
		}
		if(m<1||m>65535||n<2||n>16){
			printf("Wrong input, input again!\n");
			continue;
		}
		save=m;
		while(save>0){
			a[count]=save%n;
			save=save/n;
			count++;
		}
		printf("%d in base %d system is ",m,n);
		for(i=count-1;i>=0;i--){
			if(a[i]<10){
				printf("%d",a[i]);
			}
			else if(a[i]==10){
				printf("A");
			}
			else if(a[i]==11){
				printf("B");
			}
			else if(a[i]==12){
				printf("C");
			}
			else if(a[i]==13){
				printf("D");
			}
			else if(a[i]==14){
				printf("E");
			}
			else if(a[i]==15){
				printf("F");
			}
		}
		printf("\n");
	}
/*	while(1){
		char str[5];
		printf("Please input a pair of string and integer: ");
		scanf(" (%4s,%d)",str,&n);
		if(str[0]=='0'&&str[1]=='0'&&str[2]=='0'&&str[3]=='0'&&n==0){
			printf("Go to the next question\n");
			break;
		}
		else if(n<2||n>16){
			printf("Wrong input, input again!");
			continue;
		}
	}*/
	while(1){
		float number;
		scanf("%f",&number);
		if(number==(int)number){
			printf("int\n");
		}else{
			printf("float\n");
		}
	}
} 

