//matrix multiplication//
#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],m[10][10],i,j,k,r1,c1,r2,c2;
	printf("enter no of row and columns of 1st array:");
	scanf("%d %d",&r1,&c1);
	printf("enter no of row and columns of 2nd array:");
	scanf("%d %d",&r2,&c2);
	if(c1==r2)
	{
	printf("enter first array elements");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter second array elements");
	for(i=0;i<r2;i++)
	{
		for(j=0;j<c2;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	for (i=0;i<r1;i++)
	{
		for (j=0;j<c2;j++)
		{
			m[i][j]=0;
			for (k=0;k<c1;k++)
			{
				m[i][j]+= a[i][k]*b[j][k];
			}
		}
	}
	for (i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			printf("%d ",m[i][j]);
		}
		printf("\n");
	}
    }
    if(r1!=c2)
    {
    	printf("multiplication not possible");
	}
	return 0;
}
