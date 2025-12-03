//write a c program to update an index in array//
#include<stdio.h>
int main()
{
    int i,n,a[10],index;
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter array elements:\n");
	for(i=0;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	for (i=0;i<=n;i++)
	{
		printf("\n%d",a[i]);
	}
	printf("enter index to update:");
	scanf("%d",index);
	a[index]=18;
	printf("updated array elements:%d",a[i]);
	for (i=0;i<n;i++)
	{
	    printf("\n%d",a[i]);
	}
	return 0;
}
