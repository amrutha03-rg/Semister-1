#include<stdio.h>
int main()
{
	float a,u,t,d;
	printf("enter accerlation");
	scanf("%f",&a);
	printf("enter intial velocity");
	scanf("%f",&u);
	printf("enter time taken");
	scanf("%f",&t);
	d=u*t+(a*t*t)/2;
	printf("%f",d);
	return 0;
}
