#include<stdio.h> 
#include<math.h>
int main(void)
{
	int day;
	double result,factor,initial;
	
	printf("enter day£º");
	printf("enter factor:");
	printf("enter initial:");
	scanf("%lf%lf%d", &factor, &initial, &day);
	result = initial*pow(1+factor, day);
	printf("redult = %.2f\n",result);
	
	return 0;
}
