#include<stdio.h>
int main(void)
{
	int n, letter, blank, digit, other, i;
	char ch;
	
	letter = blank = digit = other = 0;
	printf("Enter n:");
	scanf("%d\n", &n);
	getchar();
	printf("Enter %d characters:\n", n);
	for(i = 1; i <= n; i++){
		ch = getchar();
		if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')){
			letter++;
		}else if(ch >= '0' && ch <= '9'){
			digit++;
		}else if((ch == ' ') || (ch == '\n')){
			blank++;
		}else{
			other++;
		}
	}
	printf("letter = %d\n, blank = %d\n, digit = %d\n, other = %d\n", letter, blank, digit, other);
	
	return 0;
}
