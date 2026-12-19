#include<stdio.h>
#include<math.h>
int main(void){
	
	double x, y;
	
	printf("Enter x:");
	scanf("%lf", &x);
	if(x<0){
		y=(x+1)*(x+1)+2*x+1/x;
	}else{
		y=sqrt(x);
	}
	
	printf("y=f(%f)=%.2f\n", x, y);
	
	return 0;
}
