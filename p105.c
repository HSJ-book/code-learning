#include<stdio.h>
int IsSqure(int n)
{
	int i, result;
	for(i=1;n>0;i=i+2){
		n=n-i;
	}
	if(n==0){
		result=1;
	}else{
		result=0;
	}
	
	return result;
}
int main(void)
{
	int n, result;
	scanf("%d", &n);
	result=IsSqure(n);
	if(result){
		printf("%d 是完全平方数\n", n);
	}else{
		printf("%d 不是完全平方数\n", n);
	}
	
	return 0;
}
