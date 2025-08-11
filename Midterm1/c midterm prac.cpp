#include <stdio.h>
#include <string.h>
int main(){
	//a
	int n;
	int iszero=1;
	while(iszero){
		printf("Please input and integer: ");
		scanf("%d",&n);
		switch(n>=1&&n<=3999){
			case 1:
				printf("Roman numerial: ");
				int t,h,ten,o;
				t=n/1000;
				n%=1000;
				h=n/100;
				n%=100;
				ten=n/10;
				n%=10;
				o=n;
				switch(t>0){
					case 1:
						int i;
						for(i=0;i<t;i++){
							printf("M");
						}
						break;
				}
				switch(h>0){
					case 1:
						switch(h==9){
							case 1:
								printf("CM");
								break;
							case 0:
								switch(h>=5){
									case 1:
										printf("D");
										h-=5;
										int i;
										for(i=0;i<h;i++){
											printf("C");
										}
										break;
									case 0:
										switch(h==4){
											case 1:
												printf("CD");
												break;
											case 0:
												int i;
												for(i=0;i<h;i++){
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
										int i;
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
												int i;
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
				switch(o==9){
					case 1:
						printf("IX");
						break;
					case 0:
						switch(o>=5){
							case 1:
								printf("V");
								o-=5;
								int i;
								for(i=0;i<o;i++){
									printf("I");
								}
								break;
								
							case 0:
								switch(o==4){
									case 1:
										printf("IV");
										break;
									case 0:
										int i;
										for(i=0;i<o;i++){
											printf("I");
										}
								}
								break;
						}
						break;
				}
				printf("\n\n");
				break;
					
			case 0:
				switch(n==0){
					case 1:
						iszero=0;
						break;
					case 0:
						printf("Wrong input, input again!\n\n");
						break;	
				}
				break;
		}
	}
	printf("Go to next question\n\n");
	
	
	//b	
	int num;
	do{
		printf("Please input an integer: ");
		scanf("%d",&num);
		if(num==0){
			printf("Go to next question\n\n");
			continue;
		}
		if(num<0||num>214748364){
			printf("Wrong input, input again!\n\n"); 
		}
		else{
			int num_save=num;
			int num_rev=0;
			while(num_save!=0){
				num_rev=num_rev*10+num_save%10;
				num_save/=10;
			}
			if(num==num_rev){
				printf("%d is palindrome.\n\n",num);
			}
			else{
				printf("%d is not palindrome.\n\n",num);
			}
		}
	}while(num!=0);
	
	//c
	int y,m,d;
	char week[7][30]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	while(1){
		printf("Please input a date (yyyy/mm/dd): ");
		scanf("%d/%d/%d",&y,&m,&d);
		if(y==0&&m==0&&d==0){
			printf("Go to next question\n");
			break;
		}
		int flag=0;
		int isleap=0;
		if(m<1||m>12){
			flag=1;
		}
		else if(d<1||d>31){
			flag=1;
		}
		else if((m==4||m==6||m==9||m==11)&&d>30){
			flag=1;
		}
		else if(m==2){
			if(y%400==0){
				isleap=1;
			}
			else if(y%4==0&&y%100!=0){
				isleap=1;
			}
			if(isleap==0&&d>28){
				flag=1;
			}
			else if(isleap==1&&d>29){
				flag=1;
			}
		}
		if(flag){
			printf("The date is wrong, input again!\n\n");
			continue;
		}
		int total=0;
		int i;
		for(i=1;i<=y-1;i++){
			isleap=0;
			if(y%400==0){
				isleap=1;
			}
			else if(y%4==0&&y%100!=0){
				isleap=1;
			}
			if(isleap){
				total+=366;
			}
			else{
				total+=365;
			}
		}
		printf("\n%d/01/01 is %s.\n",y,week[total%7]);
		for(i=0;i<m-1;i++){
			total+=month[i]; 
		}
		if(m>2&&((y%4==0&&y%100!=0)||y%400==0)){
			total++;
		}
		printf("%d/%d/01 is %s.\n",y,m,week[total%7]);
		total+=d-1;
		printf("%d/%d/%d is %s.\n\n",y,m,d,week[total%7]);
	}
	printf("\n");
	//d
	char table[17]="0123456789ABCDEF";
	while(1){
		printf("Please enter a pair of integer (N,M) : ");
		int M,N;
		fflush(stdin);
		scanf("(%d,%d)",&M,&N);
		if(M==0&&N==0){
			printf("Go to next question\n");
			break;
		}
		if(M<=0||N<2||N>16){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		printf("%d in base %d system is ",M,N);
		char str[100]={};
		int count=0;
		while(M!=0){
			str[count]=table[M%N];
			count++;
			M/=N;
		}
		int i;
		for(i=count-1;i>=0;i--){
			printf("%c",str[i]);
		}
		printf(".\n\n");
	}
	printf("\n");
	
	//e
	//table declare above
	while(1){
		printf("Please input a pair of string and integer: ");
		char str[5]={};
		char character,buffer,A,B,C,D;
		int N;
		fflush(stdin);
		scanf("%c%c%c%c%c%c%d%c",&buffer,&A,&B,&C,&D,&buffer,&N,&buffer);
		str[0]=A;
		str[1]=B;
		str[2]=C;
		str[3]=D;
		if(!(strcmp(str,"0000"))&&N==0){
			printf("Go to next question\n\n");
			break;
		} 
		int i,j;
		int flag=0;
		for(i=0;i<4;i++){
			for(j=0;j<16;j++){
				if((str[i]==table[j])&&j>=N){
					flag=1;
					break;	
				}
			}
			if(flag){
				break;
			}
		}
		if(N<2||N>16){
			flag=1;
		}
		if(flag==1){
			printf("Wrong input, input again!\n\n");
			continue;
		}
		printf("%s in base %d is ",str,N);
		int count=3;
		int k;
		int sum=0;
		for(i=0;i<=3;i++){
			for(j=0;j<16;j++){
				if(str[i]==table[j]){
					int temp=j;
					for(k=0;k<count;k++){
						temp*=N;
					}
					sum+=temp;
					break;
				}
			}
			count--;
		}
		printf("%d\n\n",sum);
	}
	
	//f
	while(1){
		printf("Please input a number: ");
		double number;
		scanf("%lf",&number);
		if(number==0){
			break;
		}
		if(number==(int)number){
			printf(" %d is an integer.\n\n",(int)number);
		}
		else{
			if(number>0){
				printf(" %f is a float-point number.\n\n",number);
			}
			else{
				printf("%f is a float-point number.\n\n",number);
			}
		}
	}
	
} 
