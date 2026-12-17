#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int count=0;
	int sum=0;
	int temp=n;
	while(temp!=0)
	{
		int digit=temp%10;
		sum=sum+digit;
		count=count+1;
		temp=temp/10;
	}
	printf("%d %d\n",count,sum);
	return 0;
}



