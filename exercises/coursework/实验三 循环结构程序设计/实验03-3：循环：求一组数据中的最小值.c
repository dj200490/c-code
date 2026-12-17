#include <stdio.h>
int main()
{
	int n;
	int i;
	int x;
	int min;
	scanf("%d",&n);
	scanf("%d",&x);
	min=x;
	for(i=2;i<=n;i++)
	{
		scanf("%d",&x);
		if(x<min)
		{
		min=x;
		}
	
	}
	printf("min=%d\n",min);
	return 0;
}

