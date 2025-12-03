//min value of an array//
#include<stdio.h>
int main()
{
	int i,n,a[10],min=0;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter array elements:\n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	min=a[0];
	for (i=1;i<=n;i++)
	{
		if(a[i]<min)
		{
			min=a[i];
		}
	}
	printf("min=%d",min);
	return 0;
}
