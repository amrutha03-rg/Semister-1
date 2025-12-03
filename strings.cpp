#include<stdio.h>
#include<string.h>
int main()
{
	char name[10],full_name[10];
	printf("enter your name:");
	scanf("%s",name);
	printf("\n%s",name);
	
	getchar();
	
	printf("enter your full name:");
	scanf("%[^\n]",full_name);
	printf("\n%s",full_name);
	return 0;
}

