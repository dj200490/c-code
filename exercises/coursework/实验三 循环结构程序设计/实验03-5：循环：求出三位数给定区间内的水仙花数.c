#include <stdio.h> 
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	printf("Narc No:");
	int flag=0; 
	for(int i=m;i<=n;i++)
	{
		int a=i/100;
		int b=i/10%10;
		int c=i%10;
		if(a*a*a+b*b*b+c*c*c==i)
		{
			if(flag==0)
			{
			printf("%d",i);
			flag=1;
		    }  
		    else
		    {
		    	printf(" %d",i);
			}
		}
	}
	return 0;
}

