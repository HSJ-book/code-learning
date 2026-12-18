#include<stdio.h>
double calc_pow(double x, int n);
int main(void)
{
	int n;
	double x, root;
	
	printf("Enter x:");
	scanf("%lf", &x);
	printf("Enter n:");
	scanf("%d", &n);
	root=calc_pow(x,n);
	printf("root=%f", root);
	
	return 0;
}
#include<math.h>
double calc_pow(double x, int n)
{
	double result;
	if(n==1){
	    result=x;	
	}else{
		result=x*calc_pow(x,n-1);
	}
	
	return result;
}
