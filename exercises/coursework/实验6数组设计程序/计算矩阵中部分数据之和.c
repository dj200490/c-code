#include <stdio.h>
int main()
{
	int n;
	int i,j;
	int a[6][6];
	int sum=0;
	printf("Input n:\n");
	scanf("%d",&n);
	printf("Input array:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
			if((i+j!=n-1)&&(i!=n-1)&&(j!=n-1))
			{
				sum=sum+a[i][j];
			}
		}
	}
	printf("sum=%d\n",sum);
}

