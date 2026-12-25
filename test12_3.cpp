#include<stdio.h>
#include<stdlib.h>
int main(void)
{
	int n, sum;
	FILE *fp;
	
	if((fp=fopen("Int_Dats.txt","r+"))==NULL){
		printf("Cant not OPen File!");
		exit(0);
	}
	while(fscanf(fp,"%d", &n)!= EOF){
		sum=sum+n;
	}
	fprintf(fp, "%d", sum);
	fclose(fp);
	
	return 0;
}
