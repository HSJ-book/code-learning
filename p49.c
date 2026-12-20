#include<stdio.h>
int main(void)
{
	int n, i, count;
	double score, total;
	
	printf("Enter n:");
	scanf("%d", &n);
	count=0;
	total=0;
	for(i=1;i<=n;i++){
		printf("Enter score #%d:", i);
		scanf("%lf", &score);
		total=total+score;
		if(score<60){
			count++;
		}
	}
	if(n!=0){
		printf("Average=%.2f\n", total/n);
	}else{
		printf("Average=%.2f\n", count);
	}
	
	printf("Number of failures=%d\n", count);
	
	return 0;
}
