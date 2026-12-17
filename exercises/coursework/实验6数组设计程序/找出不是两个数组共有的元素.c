#include <stdio.h>
int main()
{

int i,n,m,j;
int a[10]={0};
int b[10]={0};
int first=1;
scanf("%d",&n);
for(i=0;i<n;i++)
{
	scanf("%d",&a[i]);
}
scanf("%d",&m);
for(i=0;i<m;i++)
{
	scanf("%d",&b[i]);
}
int flag;
for(i=0;i<n;i++)
{
	flag=0;
	for(j=0;j<m;j++)
	{
		if(a[i]==b[j])
		{
			flag=1;
			break;
     	}
	}
	if(flag==0)
	{
		if(!first)
		{
      	printf(" ");
        }
		printf("%d",a[i]);
		first=0;
	}
}
for(i=0;i<m;i++)
{
	flag=0;
	for(j=0;j<n;j++)
	{
		if(b[i]==a[j])
		{

			flag=1;
			break;
     	}
	}
	if(flag==0)
	{
	    if(!first)
		{
		printf(" ");
	    }
		printf("%d",b[i]);
		first=0;
	}
}
return 0;
}




