#include<stdio.h>
int main()
{
	int num;
	float n;
	char grade;
	char name[10];
	printf("enter an integer");
	scanf("%d",&num);
	printf("enter n value");
	scanf("%f",&n);
	printf("enter grade");
	scanf("%c",&grade);
	getchar();
	printf("enter name");
	scanf("%s",name);
	printf("%d /n %f /n %c /n %s,num,n,grade,name");
	return 0;
}
