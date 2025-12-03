#include<stdio.h>
int main()
{
	int n,num,rem,sum;
	n=num;
	printf("enter a 5 digited num:");
	scanf("%d",&num);
	sum = 0;
	while(num!=0)
	{
		rem = num%10;
		sum +=rem;
		num = num/10;
	}
	
	printf("sum of %d is %d",n,sum);
	return 0;
}
