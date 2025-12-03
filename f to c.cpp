#include <stdio.h>
int main()
{
	float f,c;
	printf("enter temp in farenheit");
	scanf("%f",&f);
	c=(f-32)*0.55;
	printf("%f",c);
	printf("\n enter temp in celcius");
	scanf("%f",&c);
	f=(c*1.8)+32;
	printf("%f",f);
	return 0;
}


