#include <stdio.h> 
int main()
{
	int n,i,temp;
	int a[10];
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n/2;i++)
	{
		temp=a[i];
		a[i]=a[n-1-i];
		a[n-i-1]=temp;
	}
	printf("*");
	for(i=0;i<n;i++)
	{
		if(i>0)
		{
			printf(" ");
		}
		printf("%d",a[i]);
     }
     printf("*");
	return 0;
}



