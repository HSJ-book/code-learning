#include<stdio.h>
double fact(int n);
double factsum(int n);
int main(void)
{
	int n, i;
	
	printf("Enter n:");
	scanf("%d", &n);
	printf("sum=%.2f", factsum(n));
	
	return 0;
}
double fact(int n)
{
	double result;
	if(n==1|| n==0){
		result=1;
	}else{
	    result=n*fact(n-1);
	}
	
	return result;
}
double factsum(int n)
{
	int i;
	double sum=0;
	for(i=1;i<n;i++){
		sum=sum+fact(i);
	}
	return sum;
}






