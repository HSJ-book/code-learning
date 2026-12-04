#include<stdio.h>
int main(void)
{
	int i, n, *p, a[10], max;
	printf("Enter n:");
	scanf("%d", &n);
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	p=a;
	max=a[0];
	while(p<a+n){
		if(*p>a[0]){
			max=*p;
		}
		p=p+1;
	}
	printf("max=%d\n", max);
	
	return 0;
}
