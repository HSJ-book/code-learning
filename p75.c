#include<stdio.h>
int main(void)
{
	int number, t_number, count;
	
	printf("Enter number:");
	scanf("%d", &number);
	
	count=0;
	t_number=number;
	if(t_number<0){
		t_number=-t_number;
	}
	do{
		count++;
		t_number=t_number/10;
	}while(t_number!=0);
	printf("It contains %d digits.\n", count);
	
	return 0;
}
