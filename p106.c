#include<stdio.h>
int gcd(int m, int n);
int main(void)
{
	int n, m;
	
	printf("Enter m, n:");
	scanf("%d %d", &m, &n);
	
	n=gcd(n, m);
	printf("%d是最大公约数", n);
	
	return 0;
}
int gcd(int m, int n)
{
	int temp, r;
	
	if(m<n){
		temp=m;
		m=n;
		n=temp;
	}
	r=m%n;
	while(r!=0){
		m=n;
		n=r;
		r=m%n;
	}
	
	return n;
}
