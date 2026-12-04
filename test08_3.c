#include<stdio.h>
#include<string.h> 
int main(void)
{
	int i;
	char str[80], min[80];
	
	printf("Input 5 string:\n");
	scanf("%s", str);
	strcpy(min, str);
	for(i=0;i<5;i++){
		scanf("%s", str);
		if(strcmp(min, str)>0){
			strcpy(min, str);
		}
	}
	printf("min is: %s\n", min);
	
	return 0;
}
