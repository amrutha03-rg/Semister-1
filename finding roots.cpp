
#include<math.h>
#include <stdio.h>
int main()
{
	double a,b,c,discriminent,root1,root2,realpart,imagpart;
	printf("enter coefficients a,b,c");
	scanf("%lf %lf %lf",&a,&b,&c);
	discriminent=b*b-4*a*c;
	if (discriminent>0){
		root1=(-b+sqrt(discriminent))/(2*a);
		root2=(-b-sqrt(discriminent))/(2*a);
		printf("root1 = %.2lf and root2= %.2lf",root1,root2);
	}
	else if(discriminent==0){
		root1= root2 = -b/(2*a);
		printf("root1 = root2 =%.2lf",root1);
	}
	else{
		realpart=-b/(2*a);
		imagpart=sqrt(-discriminent)/(2*a);
		printf("root1=%.2lf+%.2li and root2=%.2f-%2fi",realpart,imagpart);
	}
	return 0;
}
