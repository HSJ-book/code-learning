#include<stdio.h>
int main(void)
{
	int farh, lower, upper;
	double celsius;
	
	printf("Enter lower:");
	scanf("%d", &lower);
	printf("Enter upper:");
	scanf("%d", &upper);
	
	if(lower<=upper){
		printf("farh  celsius");
		for(farh=lower;farh<=upper;farh++){
			celsius=(5.0/9.0)*(farh-32);
			printf("%4d%6.1f\n", farh, celsius);
		}
	}else{
		printf("Invalid\n");
	}
	
	return 0;
}
