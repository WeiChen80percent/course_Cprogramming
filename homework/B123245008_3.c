#include <stdio.h>
int main(){
	//B123245008
	//Homework 3.1 starts here
	int m,d;
	printf("Please enter the month:\n");
	scanf("%d",&m);
	if(m>12||m<1){
		printf("Please enter correct month");
		return 0;
	}
	printf("Please enter the date:\n");
	scanf("%d",&d);
	if(d<1){
		printf("Please enter correct date");
		return 0;
	}
	else if(m==2&&d>29){
		printf("Please enter correct date");
		return 0;
	}
	else if((m==1||m==3||m==5||m==7||m==8||m==10||m==12)&&d>31){
		printf("Please enter correct date");
		return 0;
	}
	else if((m==4||m==6||m==9||m==11)&&d>30){
		printf("Please enter correct date");
		return 0;
	}
	if(m<10){
		printf("0");
	}
	printf("%d/",m);
	if(d<10){
		printf("0");
	}
	printf("%d belongs to ",d);
	if(m==1&&d>=20){
		printf("Aquarius");
	}
	else if(m==1&&d<=19){
		printf("Capricorn");
	}
	else if(m==2&&d<=18){
		printf("Aquarius");
	}
	else if(m==2&&d>=19){
		printf("Pisces");
	}
	else if(m==3&&d<=20){
		printf("Pisces");
	} 
	else if(m==3&&d>=21){
		printf("Aries");
	} 
	else if(m==4&&d<=19){
		printf("Aries");
	} 
	else if(m==4&&d>=20){
		printf("Taurus");
	} 
	else if(m==5&&d<=20){
		printf("Taurus");
	} 
	else if(m==5&&d>=21){
		printf("Gemini");
	} 
	else if(m==6&&d<=20){
		printf("Gemini");
	} 
	else if(m==6&&d>=21){
		printf("Cancer");
	} 
	else if(m==7&&d<=22){
		printf("Cancer");
	} 
	else if(m==7&&d>=23){
		printf("Leo");
	} 
	else if(m==8&&d<=22){
		printf("Leo");
	} 
	else if(m==8&&d>=23){
		printf("Virgo");
	} 
	else if(m==9&&d<=22){
		printf("Virgo");
	} 
	else if(m==9&&d>=23){
		printf("Libra");
	} 
	else if(m==10&&d<=22){
		printf("Libra");
	} 
	else if(m==10&&d>=23){
		printf("Scorpio");
	} 
	else if(m==11&&d<=21){
		printf("Scorpio");
	} 
	else if(m==11&&d>=22){
		printf("Sagittarius");
	} 
	else if(m==12&&d<=21){
		printf("Sagittarius");
	} 
	else{
		printf("Capricorn");
	} 
	printf(".");
	printf("\n\n");
	//Homework 3.1 ends here
	
	//Homework 3.2 starts here
	char A,B,C,D,E,F;
	int fine=0;
	fflush(stdin);
	printf("Did David run a red light?\n");
	scanf("%c",&A);
	if(A=='y'||A=='Y'){
	 	fine+=3600;
	}
	
	fflush(stdin);
	printf("Was David speeding?\n");
	scanf("%c",&B);
	if(B=='y'||B=='Y'){
	 	fine+=1200;
	}
	fflush(stdin);
	printf("Does David have a driver's license?\n");
	scanf("%c",&C);
	if(C=='n'||C=='N'){
	 	fine+=24000;
	}
	fflush(stdin);
	printf("Was David wearing his helmet?\n");
	scanf("%c",&D);
	if(D=='n'||D=='N'){
	 	fine+=500;
	}
	fflush(stdin);
	printf("Was David using the cellphone while riding?\n");
	scanf("%c",&E);
	if(E=='y'||E=='Y'){
	 	fine+=3000;
	}
	fflush(stdin);
	printf("Was David riding in opposite direction?\n");
	scanf("%c",&F);
	if(F=='y'||F=='Y'
	){
	 	fine+=1800;
	}
	printf("David has to pay $%d.",fine);
	//Homework 3.2 ends here
}
