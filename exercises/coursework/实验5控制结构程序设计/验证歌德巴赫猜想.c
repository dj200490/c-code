#include <stdio.h>
#include <math.h>
int isprime(int a)
{
	if(a<2)
	return 0;
	for(int i=2;i<=sqrt(a);i++)
	{
		if(a%i==0)
		return 0;
	}
	return 1;
}
int main()
{
	int n,x,y;
	int cnt=0;
	for(n=6;n<=100;n+=2)
	{
			for(x=2;x<=n/2;x++)
			{
				    y=n-x;
					if(isprime(x)&&isprime(y))
					{
						printf("%3d=%2d+%2d",n,x,y);
						cnt++;
						if(cnt%5==0)
						{
							printf("\n");
						}
						else
						{
							printf(" ");
						}
						break;
						
					}
			}
		
	}
	return 0;
	
	
}



