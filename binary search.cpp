#include<stdio.h>
int main()
{
	int i,low,high,mid,n,found=0,arr[50],key;
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter the array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("enter the key value");
	scanf("%d",&key);
	low=0;
	high=n-1;
	while(low<=high)
	{
		mid=(low+high)/2;
		if(key==mid)
		{
			printf("element found at %d:",mid);
			found=1;
			break;	
		}
		else if(key<mid)
		{
			high=mid-1;
		}
		else
		{
			low = mid +1;
		}
		
	}
	if (!found)
	{
		printf("element not found\n");
	}
	return 0;
}
