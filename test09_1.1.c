#include<stdio.h>
int main(void)
{
	struct {
		int hour, minute, second;
	}time;
	int n;
	
	scanf("%d:%d:%d", &time.hour, &time.minute, &time.second);
	scanf("%d", &n);
	time.second=time.second+n;
	if(time.second>=60){
		time.minute++;
		time.second=time.second-60;
		if(time.minute>=60){
			time.hour++;
			time.minute=0;
			if(time.hour==24){
				time.hour=0;
			}
		}
	}
	
	printf("%d:%d:%d", time.hour, time.minute, time.second);
	
	return 0;
}
