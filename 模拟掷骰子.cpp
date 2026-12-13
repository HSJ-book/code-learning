#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int count[7]={0};
	int n = 60000;
	int i, face;
	
	srand((unsigned int)time(NULL));
	for(i=0;i<n;i++){
		face=rand()%6+1;
		count[face]++;
	}
	printf("投骰子次数：%d\n", n);
	for(face=1;face<=6;face++){
		printf("%d点出现%d次，频率%.4f\n", face, count[face], (double)count[face]/n);
	}
	
	return 0;
}
