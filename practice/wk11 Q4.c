#include <stdio.h>
int main(){
	char str[6][1026];
	int count=0;
	printf("Enter a series of strings:\n");
	while(count<5&&fgets(str[count],1024,stdin)!=NULL){
		count++;
	}
	count--;
	printf("Reversed order:\n");
	for(;count>=0;count--){
		printf("%s",str[count]);
	}
}
