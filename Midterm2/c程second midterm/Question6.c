#include <stdio.h>

int main(){
	while(1){
		printf("Please input a string :");
		char a[101];
		scanf("%s",&a);
		int size=0;
		while(a[size]!='\0'){
			size++;
		}
		int i=0;
		int flag=0;
		for(i=0;i<size;i++){
			if(a[i]!=a[size-1-i]){
				flag=1;
			}
		}
		if(flag){
			printf("%s is not palindrome.\n\n",a);
		}
		else{
			printf("%s is palindrome.\n\n",a);
		}
	}
}
