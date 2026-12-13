#include<stdio.h>
int main(void)
{
	int i, n;
	double average, sum;
	int a[i];
	
	printf("Enter n:");
	scanf("%d", &n);
	if(n>0&&n<=10){
		printf("Enter %d integers:", n);
		for(i=0;i<n;i++){
			scanf("%d", &a[i]);
		}
	}
	sum=0;
	for(i=0;i<n;i++){
		sum=sum+a[i];
	}
	average=sum/n;
	printf("%.2f\n", average);
	printf(">average:");
	for(i=0;i<n;i++){
		if(a[i]>average){
			printf("%d ", a[i]);
		}
	}
	printf("\n");
	
	return 0;
}
