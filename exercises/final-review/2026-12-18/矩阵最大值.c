#include <stdio.h>
int main()
{
	int i,j;
	int a[3][4];
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	int max=a[0][0];
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
	 {
		
		if(a[i][j]>max)
		{
			max=a[i][j];
		}
     }
	}
	printf("%d",max);
	return 0;
 } 
