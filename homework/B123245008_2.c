#include <stdio.h>
int main(){

	//Homework2-1 starts here
	char ID[100],Name[100],Blood[100];
	float height,weight,BMI;
	printf("Please enter your student ID:");
	scanf("%s",&ID);
	printf("Please enter your name:");
	scanf("%s",&Name);
	printf("Please enter your hight:");
	scanf("%f",&height);
	printf("Please enter your weight:");
	scanf("%f",&weight);
	printf("Please enter your blood type:");
	scanf("%s",&Blood);
	BMI=weight/(height/100*height/100);
	printf("Student ID:%s\n",ID);
	printf("Name:%s\n",Name);
	printf("Height:%f\n",height);
	printf("Weight:%f\n",weight);
	printf("Blood type:%s\n",Blood);
	printf("BMI:%f\n\n",BMI);
	//Homework2-1 ends here
	
	//Homework2-2 starts here
	char character_1='A',character_2='a',character_3='0';
	printf("A\n");
	printf("Octal representation: %o\n",character_1);
	printf("Decimal representation: %d\n",character_1);
	printf("Hexadecimal representation: %x\n\n",character_1);
	printf("a\n");
	printf("Octal representation: %o\n",character_2);
	printf("Decimal representation: %d\n",character_2);
	printf("Hexadecimal representation: %x\n\n",character_2);
	printf("0\n");
	printf("Octal representation: %o\n",character_3);
	printf("Decimal representation: %d\n",character_3);
	printf("Hexadecimal representation: %x\n\n",character_3);
	//Homework2-2 ends here
	return 0;
}
