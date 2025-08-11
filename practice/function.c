#include <stdio.h>
int f(int i){
	if(i>=101){
		return i-10;
	}else{
		return f(f(i+11));
	}
} 

int main(){
	int i;
	while(scanf("%d",&i)){
		if(i==0){
			break;
		}else{
			printf("f91(%d) = %d\n",i,f(i));
		}
	}
}
