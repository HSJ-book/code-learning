#include<stdio.h>
int prime(int m);
int main(void)
{
	int m, n, i, count=0, sum=0;
	
	printf("Enter m, n£º");
	scanf("%d %d", &m, &n);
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
	int j;
	double limit;
	
	if(m<=1){
		return 0;
	}else if(m==2){
		return 1;
	}else{
		limit=sqrt(m)+1;
		for(j=2;j<=limit;j++){
			if(m%j==0){
				return 0;
			}
		}
		return 1;
	}
}
