#include <stdio.h>

int main(){
	while(1){
		char arr[101];
		printf("Please input a string: ");
		scanf("%s",&arr);
		printf("\n");
		int size=0;
		while(arr[size]!='\0'){
			size++;
		}
		int i=0;
		int flag=0;
		int table[128]={};
		for(i=0;i<size;i++){
			if(arr[i]>='A'&&arr[i]<='Z'){
				table[arr[i]]++;
			}
			else if(arr[i]>='a'&&arr[i]<='z'){
				table[arr[i]-('a'-'A')]++;
			}
			else{
				flag=1;
				break;
			}
		}
		if(flag){
			printf("The string includes illegal character!\n\n");
			continue;
		}
		else{
			int i=0,count=0;
			printf("Count result:\n");
			for(i=0;i<128;i++){
				if(i>='A'&&i<='Z'){
					count++;
					printf("%3c :%2d  ",i,table[i]);
					if(count%6==0){
						printf("\n");
					}
				}	
			}
			printf("\n\n");
		}
	}
} 
//AaBbbCcCDddD
