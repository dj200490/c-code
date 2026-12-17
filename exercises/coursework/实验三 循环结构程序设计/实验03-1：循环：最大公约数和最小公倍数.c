#include <stdio.h>
int main()
{
	int m, n;
	int a,b,r;
	int gcd,lcm;
	printf("Input m,n:\n");
	scanf("%d %d",&m,&n);
	a=m;b=n;
	while(b!=0)
	{
		r=a%b;
		a=b;
		b=r;
	}
	gcd=a;
	lcm=m/gcd*n;
	printf("%d %d\n",gcd,lcm);
	return 0;
	
}



