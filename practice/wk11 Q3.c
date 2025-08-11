#include <stdio.h>
int main(){
	printf("Please input a string: ");
	char str[1026]={};
	fgets(str,1024,stdin);
	int count=0;
	while(str[count]!='\0'){
		count++;
	}
	count--;
	printf("Input string length is: %d",count);
} 
