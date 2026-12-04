#include<stdio.h> 
#define MAXN 10
void sort(int a[], int n);
int main(void)
{
	int n, i, sesult;
	int a[MAXN];
	
	printf("Enter n:");
	scanf("%d", &n);
	printf("Enter %d integers:", n);
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	sort(a, n);
	for(i=0;i<n;i++){
		printf("%d", a[i]);
	}
	
	return 0;
}
void sort(int a[], int n)
{
	int k, index, temp, i;
	for(k=0;k<n-1;k++){
		index=k;
		for(i=k+1;i<n;i++){
			if(a[i]<a[index]){
				index=i;
			}
		}
		temp=a[index];
		a[index]=a[k];
		a[k]=temp;
	}
}
