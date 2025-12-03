#include<stdio.h>
int main()
{
	int a;
	int b;
	int sum,difference,product,quotient;
	float remainder;
	printf("enter a value\n");
	scanf("%d,&a");
	printf("enter b value");
	scanf("%d,&b");
	printf("sum of %d and %d is %d",a,b,a+b);
	scanf("%d",&sum);
	printf("subtraction of %d and %d",b,a,a-b);
	scanf("%d",&difference);
	printf("multiplication of %d and %d",a,b,a*b);
	scanf("%d",&product);
	printf("quotient of %d and %d",a,b,a/b);
	scanf("%d",&quotient);
	printf("remiander of %d and %d",a,b,a%b);
	scanf("%.2f\n",&remainder);
	return 0;
}
