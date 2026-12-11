#include<stdio.h>
struct student{
	int num, grade;
	char name[10];
};

int main(void)
{
	double sum, average;
	int i, n;
	struct student students[50];
	
	scanf("%d", &n);
	for(i=0;i<n;i++){
		scanf("%d%s%d", &students[i].num, students[i].name, &students[i].grade);
	}
	sum=0;
	for(i=0;i<n;i++){
		sum=sum+students[i].grade;
	}
	average=sum/n;
	printf("%.2f", average);
	
	return 0;
}
