#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
	char str[1026][1026];
	int count=0;
	int i=0;
	while(fgets(str[count],1024,stdin)!=NULL){
		count++;
	}
	count--;
	int len=0;
	int record=0;
	for(i=0;i<=count;i++){
		if(strlen(str[i])>=len){
			len=strlen(str[i]);
			record=i;
		}
	}
	puts(str[record]);
}
