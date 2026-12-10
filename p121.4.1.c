#include<stdio.h>
int prime(int m);
int main(void)
{
	int m, n, limit, count, sum, i;
	
	printf("Enter m, n:");
	scanf("%d %d", &m, &n);
	count=0;
	sum=0;
	for(i=m;i<=n;i++){
		if(prime(i)==1){
			sum=sum+i;
			count++;
		}
	}
	printf("%d %d", sum, count);
	
	return 0;
}
#include<math.h>
int prime(int m)
{
	int i;
	double limit;
	
	if(m<=1){
		return 0;
	}else if(m==2){
		return 1;
	}else{
		limit=sqrt(m)+1;
		for(i=2;i<=limit;i++){
			if(m%i==0){
				return 0;
			}
		}
		return 1;
	}
}


