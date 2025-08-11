#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
	char str[1026][1026];
	char str2[1026]={};
	int i=0,j=0;
	int count=0;
	while(fgets(str[count],1024,stdin)!=NULL){
		count++;
	}
	count--;
	for(i=0;i<=count;i++){
		str[i][strlen(str[i])-1]='\0';
		int len=strlen(str[i]);
		for(j=0;j<len;j++){
			str2[j]=str[i][len-j-1];
		}
		str2[len]='\0';
		if(strncmp(str[i],str2,len)==0){
			printf("%s",str[i]);
		}
	}
} 
