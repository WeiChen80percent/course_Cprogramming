#include <stdio.h>
int main(){
	char a[100],count;
	int i,flag;
	int b='a'-'A';//32 'a'-b
	while(1){
		int b[100]={};
		count=0;
		flag=0;
		printf("Please input a string: ");
		scanf("%s",a);
		printf("\n");
		while(a[count]!='\0'){
			count++;
		}
		for(i=0;i<count;i++){
			if(a[i]<'A'||a[i]>'Z'){
				a[i]=a[i]-'a'+'A';
			}
		}
		for(i=0;i<count;i++){
			if(a[i]<'A'||a[i]>'Z'){
				printf("The string inludes illegal character!\n\n");
				flag=1;
				break;	
			}
		}
		if(flag==1){
			continue;
		}
		printf("Count result:\n");
		for(i=0;i<count;i++){
			b[a[i]-'A']+=1;
		}
		for(i=0;i<26;i++){
			printf("  %c :   %d",i+'A',b[i]);
			if((i+1)%6==0){
				printf("\n");
			}
		}
		printf("\n");
	}
}
