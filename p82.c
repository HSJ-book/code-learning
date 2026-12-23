#include<stdio.h>
double fact(int n);
int main(void)
{
	int i, n;
	double sum;
	
	printf("Enter n:");
	scanf("%d", &n);
	sum=0;
	for(i=1;i<=n;i++){
		sum=sum+fact(i);
	}
	printf("%f", sum);
	return 0;
}
double fact(int n)
{
	int i;
	double result;
	
	if(n<0){
		return 0;
	}else{
		result=1;
		for(i=1;i<=n;i++){
			result=result*i;
		}
	}
	
	return result;
}
