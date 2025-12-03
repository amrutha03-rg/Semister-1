//c program to find the biggest of the 3 numbers using ternary operator//
#include<stdio.h>
int main()
{
	int a, b, c,big;
	printf("enter three numbers:");
	scanf("%d %d %d",&a,&b,&c);
	
	big=(a>b)?((a>c)?a:c):((b>c)?b:c);
	printf("the biggest number is %d\n",big);
	return 0;
}
