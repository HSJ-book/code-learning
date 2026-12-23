#include<stdio.h>
int main(void)
{
	int n, sum;
	
	sum=0;
	printf("Enter n:");
	scanf("%d", &n);
	while(n>0){
		if(n%2!=0){
			sum=sum+n;
		}
		scanf("%d", &n);
	}
	printf("sum=%d", sum);
	
	return 0;
}
