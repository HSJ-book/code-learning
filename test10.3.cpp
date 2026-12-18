#include<stdio.h>
int fib(int n);
int main(void)
{
	int n;
	
	printf("Enter n:");
	scanf("%d", &n);
	printf("%d\n", fib(n));
	
	return 0;
}
int fib(int n)
{
	if(n==0||n==1){
		return n;
	}else{
		return fib(n-1)+fib(n-2);
	}
}
