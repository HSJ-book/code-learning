#include<stdio.h>
#include<stdlib.h>
int main(void)
{
	int digit=0, letter=0, other=0;
	char ch;
	FILE *fp;
	
	if((fp=fopen("f1.txt", "r"))==NULL){
		printf("File open error!");
		exit(0);
	}
	while((ch=fgetc(fp))!=EOF){
		if(ch>='a'&&ch<='z'||ch>='A'&&ch<='Z'){
			letter++;
		}else if(ch>='0'&&ch<='9'){
			digit++;
		}else{
			other++;
		}
	}
	printf("letter=%d, digit=%d, other=%d", letter, digit, other);
	
	if(fclose(fp)){
		printf("can not close thr file!\n");
		exit(0);
	}
	
	return 0;
}
