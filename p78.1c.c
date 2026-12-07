#include<stdio.h>
#include<math.h>
int main(void)
{
	int m, i, limit;
	
	printf("Enter m:");
	scanf("%d", &m);
	if(m<=1){
		printf("NO!\n");
	}else if(m==2){
		printf("%d is a prime number\n", m);
	}else{
		limit=sqrt(m)+1;
		for(i=2;i<=limit;i++){
			if(m%i==0){
				break;
			}
		}
		if(i>limit){
			printf("%d is a prime number\n", m);
		}else{
			printf("NO!\n");
		}
	}
	
	return 0;
}
