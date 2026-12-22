#include<stdio.h>
#include<math.h>
int main(void)
{
	int denominator, flag, i;
	double eps, item, pi;
	
	printf("Enter eps:");
	scanf("%lf", &eps);
	item=1.0;
	i=1;
	flag=1;
	pi=0;
	denominator=1;
	while(fabs(item)>eps){
		pi=pi+item;
		i++;
		flag=-flag;
		denominator=denominator+2;
		item=flag*1.0/denominator;
	}
	pi=pi+item;
	pi=pi*4;
	printf("%f\n", pi);
	printf("%d\n", i);
	
	return 0;
}
