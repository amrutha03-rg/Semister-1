//display student marks of ppsc by using user input//
#include<stdio.h>
int main()
{
	int n,i;
	int student[n];
	printf("enter array size:");
	scanf("%d",&n);
	printf("enter marks of students:");
	for (i=0;i<n;i++)
	{
		scanf("%d\n",&student[i]);
	}
	printf("marks of students is:%d",student[i]);
	for (i=0;i<n;i++)
	{
		scanf("marks of students is:%d\n",student[i]);
	}
	return 0;
}
