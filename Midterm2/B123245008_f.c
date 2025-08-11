#include <stdio.h>
int main(){
	char a[100];//要宣告101;
	int count,temp,i,flag=1;
	while(1){
		count=0;
		flag=1;
		printf("Please input a sring: ");
		fflush(stdin);
		scanf("%s",a);
		while(a[count]!='\0'){
			count++;
		}
		char b[100]={};//初始化要寫裡面 ,要宣告101
		for(i=0;i<count;i++){
			b[i]=a[i];
		}
		for(i=0;i<count/2;i++){
			temp=a[i];
			a[i]=a[count-1-i];
			a[count-1-i]=temp;
		}
		for(i=0;i<count;i++){
			if(a[i]==b[i]){
				flag=1;
				continue;
			}else{
				flag=0;
				break;
			}
		}
		if(flag==1){
			printf("%s is palindrome.\n\n",b);
		}else{
			printf("%s is not palindrome.\n\n",b);
		}
	}
}

