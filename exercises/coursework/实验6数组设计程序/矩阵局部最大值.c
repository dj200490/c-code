#include <stdio.h>
int main()
{
	int M,N;
	int a[20][20];
	int i,j;
	int found=0;
	if(scanf("%d %d",&M,&N)!=2)
	return 1;
	for(i=0;i<M;i++)
	{
		for(j=0;j<N;j++)
		{
		scanf("%d",&a[i][j]);
     	}
	}
	for(i=1;i<M-1;i++)
	{
		for(j=1;j<N-1;j++)
		{
			int up=a[i-1][j];
			int down=a[i+1][j];
			int left=a[i][j-1];
			int right=a[i][j+1];
			if(a[i][j]>up&&a[i][j]>down&&a[i][j]>left&&a[i][j]>right)
			{
				printf("%d %d %d\n",a[i][j],i+1,j+1);
				found=1;
			}
		}
	}
	if(!found)
	{
		printf("None %d %d\n",M,N);
	}
	return 0;
	
}
