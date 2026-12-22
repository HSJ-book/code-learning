#include<stdio.h>
#include<math.h>
int main(void)
{
	int m, limit, i;
	
	printf("Enter m:");
	scanf("%d", &m);
	
	if(m==1){
		printf("It is a prime number\n");
	}else if(m==2){
		printf("It is not a prime number\n");
	}else{
		limit=sqrt(m)+1;
		for(i=2;i<=limit;i++){
			if(m%i==0){
				break;
			}
		}
		if(i>limit){
			printf("It is a prime number\n");
		}else{
			printf("It is not a prime number\n");
		}
	}
	
	return 0;
}
