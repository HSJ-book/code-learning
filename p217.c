#include<stdio.h>
void splitfloat(float x, int *intpart, float *fracpart);
int main(void)
{
	float x, fracpart;
	int intpart;
	
	printf("Enter x:");
	scanf("%f", &x);
	splitfloat(x, &intpart, &fracpart);
	printf("实数是%lf, 整数部分是%d, 小数部分是%.6f", x, intpart, fracpart);
	
	return 0;
}
void splitfloat(float x, int *intpart, float *fracpart)
{
	*intpart=(int)x;
	*fracpart=x-*intpart;
}
