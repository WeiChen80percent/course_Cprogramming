#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
#include <string.h> 

int isleap(int n){
	int ans;
	if(n%400==0||(n%4==0&&n%100!=0)){
		ans=1;
	}
	else{
		ans=0;
	}
	return ans;
}

int main(){
	//a
	int check=0;
	while(check==0){
		check=0;
	//	char t[13][3]={"I","V","X","L","C","D","M","IV","IX","XL","XC","CD","CM"};
	//	int nt[13]={1,5,10,50,100,500,1000,4,9,40,90,400,900};
		printf("Please input an integer: ");
		int n;
		scanf("%d",&n);
		int sn=n;
		int tho=sn/1000;
		sn%=1000;
		int hun=sn/100;
		sn%=100;
		int ten=sn/10;
		sn%=10;
		int one=sn;
		int i;
		switch(n==0){
			case 1:
				check=1;
				break;
			case 0:
				switch(n<1||n>3999){
					case 1:
						printf("Wrong input, input again!\n\n");
						break;
					case 0:
						printf("Roman numeral: ");
						switch(tho>0){
							case 1:
								for(i=0;i<tho;i++){
									printf("M");
								}
								break;
						}
						switch(hun>0){
							case 1:
								switch(hun==9){
									case 1:
										printf("CM");
										break;
									case 0:
										switch(hun>=5){
											case 1:
												printf("D");
												hun-=5;
												for(i=0;i<hun;i++){
													printf("C");
												}
												break;
											case 0:
												switch(hun==4){
													case 1:
														printf("CD");
														break;
													case 0:
														for(i=0;i<hun;i++){
															printf("C");
														}
														break;
												}
												break;
										}
										break;
								}
							break;
						}
						switch(ten>0){
							case 1:
								switch(ten==9){
									case 1:
										printf("XC");
										break;
									case 0:
										switch(ten>=5){
											case 1:
												printf("L");
												ten-=5;
												for(i=0;i<ten;i++){
													printf("X");
												}
												break;
											case 0:
												switch(ten==4){
													case 1:
														printf("XL");
														break;
													case 0:
														for(i=0;i<ten;i++){
															printf("X");
														}
														break;
												}
												break;
										}
										break;
								}
								break;
						}
						switch(one>0){
							case 1:
								switch(one==9){
									case 1:
										printf("IX");
										break;
									case 0:
										switch(one>=5){
											case 1:
												printf("V");
												one-=5;
												for(i=0;i<one;i++){
													printf("I");
												}
												break;
											case 0:
												switch(one==4){
													case 1:
														printf("IV");
														break;
													case 0:
														for(i=0;i<one;i++){
															printf("I");
														}
														break;
												}
												break;
										}
										break;
								}
								break;
						}
						printf("\n\n");
				}
				break;
		}
		
	}
	printf("Go to next question\n\n");
	
	//b
	while(1){
		int n;
		printf("Please input an integer: ");
		scanf("%d",&n);
		if(n==0){
			printf("Go to next question\n\n");
			break;
		}
		if(n<1||n>214748364){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		else{
			int rn=0,sn;
			sn=n;
			while(sn!=0){
				rn=rn*10+sn%10;
				sn/=10;
			}
			if(rn==n){
				printf("%d is palindromr\n\n",n);
			}
			else{
				printf("%d is not palindrome\n\n",n);
			}
		}
	}
	
	//c
	int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	char week[7][30]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	while(1){
		int y,m,d;
		printf("Please input a date (yyyy/mm/dd): ");
		scanf("%d/%d/%d",&y,&m,&d);
		if(y==0&&m==0&&d==0){
			printf("Go to next question\n\n");
			break;
		}
		if(y<=0){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if(m<1||m>12){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if(d>31){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if((m==2||m==4||m==6||m==9||m==11)&&d>30){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if(isleap(y)==1&&m==2&&d>29){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else if(isleap(y)==0&&m==2&&d>28){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		else{
			printf("\n");
			int sum=0;
			int i;
			for(i=1;i<y;i++){
				if(isleap(i)==1){
					sum+=366;
				}
				else{
					sum+=365;
				}
			}
			printf("%d/01/01 is %s.\n",y,week[sum%7]);
			for(i=0;i<m-1;i++){
				sum+=month[i];
			}
			if(isleap(y)&&m>2){
				sum++;
			}
			printf("%d/%d/01 is %s.\n",y,m,week[sum%7]);
			sum+=d-1;
			printf("%d/%d/%d is %s.\n\n",y,m,d,week[sum%7]);
		}
	}
	
	//d
	while(1){
		char table[17]="0123456789ABCDEF";
		char ans[100];
		int i;
		for(i=0;i<100;i++){
			ans[i]='0';
		}
		printf("Please enter a pair of integers : ");
		int M,N;
		fflush(stdin);
		scanf("(%d,%d)",&M,&N);
		if(M==0&&N==0){
			printf("Go to next question\n\n");
			break;
		}
		if(M<1||M>65535||N<2||N>16){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		else{
			int count=0;
			int sm=M;
			while(sm!=0){
				ans[count]=table[sm%N];
				sm/=N;
				count++;
			}
			printf("%d in base %d system is ",M,N);
			for(i=count-1;i>=0;i--){
				printf("%c",ans[i]);
			}
			printf(".\n\n");
		}
	}
	
	//e
	while(1){
		char table[17]="0123456789ABCDEF";
		char s[5]={};
		char a,b,c,d;
		char buffer;
		int integer;
		printf("Please input a pair of string and integer: ");
		fflush(stdin);
		scanf("%c%c%c%c%c%c%d%c",&buffer,&a,&b,&c,&d,&buffer,&integer,&buffer);
		s[0]=a;
		s[1]=b;
		s[2]=c;
		s[3]=d;
		//printf("%s,%d\n",s,integer);
		if(!strcmp(s,"0000")&&integer==0){
			printf("Go to next question\n\n");
			break;
		}
		int i,j;
		int flag=0;
		if(integer<2||integer>16){
			flag=1;
		}
		for(i=0;i<4;i++){
			for(j=0;j<16;j++){
				if(!(s[i]>='0'&&s[i]<='9')&&!(s[i]>='A'&&s[i]<='F')){
					flag=1;
					break;
				}
				if(s[i]==table[j]&&j>=integer){
					flag=1;
					break;
				}
			}
			if(flag){
				break;
			}
		}
		if(flag){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		int sum=0;
		int num;
		int k;
		for(i=0;i<4;i++){
			for(j=0;j<16;j++){
				if(s[i]==table[j]){
					num=j;
					for(k=3-i;k>0;k--){
						num*=integer;
					}
					//printf("%d\n",num);
					sum+=num;
					break;
				}
			}
		}
		printf("%4s in base %d is %d\n\n",s,integer,sum);
	}
	//f
	while(1){
		double number;
		printf("Please input a number: ");
		scanf("%lf",&number);
		if(number==0){
			break;
		}
		if(number==(int)number){
			if(number>0){
				printf(" ");
			}
			printf("%d is an integer.\n\n",(int)number);
		}
		else{
			if(number>0){
				printf(" ");
			}
			printf("%lf is a float-point number.\n\n",number);
		}
	}
}
