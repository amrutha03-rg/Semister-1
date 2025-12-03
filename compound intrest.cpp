#include <stdio.h>
#include <math.h>
int main()
{
	int p=5900;
	int t=5;
	int r=6;
	float ci=p*(pow(1+(r/100),t)-1);
	printf("compound intrest is:%d,ci");
	return 0;
}

