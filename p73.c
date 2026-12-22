#include<stdio.h>
int main(void)
{
	int count, num;
	double total, score;
	
	count=0;
	num=0;
	total=0;
	printf("Enter score:");
	scanf("%d", &score);
	
	while(score>=0){
		total=total+score;
		num++;
		if(score<60){
			count++;
		}
		scanf("%lf", &score);
	}
    if(num!=0){
        printf("Average is %.2f\n", total/num);
    	printf("Number of failure is %d\n", count);
	}else{
		printf("Average is 0\n");
	}
	
	return 0;
}
