#include<stdio.h>
int main(void)
{
	int count, number, t_number;
	
	printf("Enter a number:");
	scanf("%d", &number);
	
	t_number=number;
	if(t_number<0){
		t_number=-t_number;
	}
	do{
		count++;
		t_number=t_number/10;
	}while(t_number!=0);
	printf("It contain %d digits.\n", count);
	
	return 0;
}
