#include <stdio.h>
int main(){
	printf("Please input a string: ");
	char str[1026],str1[1000];
	fgets(str,1024,stdin);
	printf("%s",str);
	
	int count=0;
	while(str[count]!='\0'){
		printf("%c",str[count]);
		count++;
	}
	count--;
	printf("Input string length is: %d\n",count);
	count=0;
	gets(str1);
	printf("%s",str1);
	printf("abc");
} 
