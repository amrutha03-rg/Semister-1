//duplicate array elements//
#include<stdio.h>
int main()
{
	int n,i,j,k,a[10],found=0;
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter array elements:");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for (i=0;i<n;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]==a[j])
			{
				for(k=0;k<n;k++)
				{
					if(a[k]==a[i])
					{
						break;
					}
					if(k==i)
					{
						printf("%d",a[i]);
						found=1;
					}
				}
			}
			if(found==0)
			{
				printf("no duplicate elements");
			}
		}
	}
	return 0;
}
