#include<stdio.h>
#define MAXN 10
int search(int list[], int n, int x);
int main(void)
{
	int n, x, i, result;
	int a[MAXN];
	
	printf("Enter n:");
	scanf("%d", &n);
	printf("Enter %d integers:", n);
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	printf("Enter x:");
	scanf("%d", &x);
	result=search(a, n, x);
	if(result==-1){
		printf("Not found\n");
	}else{
		printf("%d", result);
	}
}
int search(int list[], int n, int x)
{
	int i, result=-1;
	for(i=0;i<n;i++){
		if(list[i]==x){
			result=i;
			break;
		}
	} 
	return result;
}
