#include<stdio.h>
int main(void)
{
	int n, flag, denominator, i;
	double sum, item;
	
	printf("Enter n:");
	scanf("%d", &n);
	sum=0;
	flag=1;
	denominator=1;
	item=1;
	for(i=1;i<=n;i++){
		sum=sum+item;
		flag=-flag;
		denominator=denominator+2;
		item=flag*1.0/denominator;
	}
	printf("%f", sum);
	
	return 0;
}
