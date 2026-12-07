#include<stdio.h>
#include<math.h>
int main(void)
{
	int i, flag, denominator;
	double item, eps,pi;
	
	printf("Enter eps:");
	scanf("%lf", &eps);
	
	i=1;
	item=1.0;
	pi=0;
	denominator=1;
	flag=1;
	while(fabs(item)>=eps){
		pi=pi+item;
		i++;
		flag=-flag;
		denominator=denominator+2;
		item=flag*1.0/denominator;
	}
	pi=pi+item;
	pi=pi*4;
	printf("pi=%.4f\n", pi);
	printf("i=%d\n", i);
	
	return 0;
}
