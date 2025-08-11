#include <stdio.h>

int main(){
	while(1){
		int i;
		char s[101]={};
		int table[128]={};
		printf("Please input a string: ");
		scanf("%s",&s);
		printf("\n");
		i=0;
		int flag=0;
		while(s[i]!='\0'){
			if(s[i]>='a'&&s[i]<='z'){
				table[s[i]-('a'-'A')]++;
			}
			else if(s[i]>='A'&&s[i]<='Z'){
				table[s[i]]++;
			}
			else{
				printf("The string includes illegal character!\n\n");
				flag=1;
				break;
			}
			i++;
		}
		if(!flag){
			printf("Count result:\n");
			int count=1;
			for(i='A';i<='Z';i++){
				printf("  %c :  %d",i,table[i]);
				if(count%7==0){
					printf("\n");
				}
				count++;
			}
			printf("\n\n");
		}
	}
} 
