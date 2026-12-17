#include <stdio.h> 
int main()
{
	int a,n;
	int s=0;
	int t=0;
	int i;
	printf("Input a, n: ");
	scanf("%d %d",&a,&n);
	for(i=1;i<=n;i++)
	{
	t=t*10+a;
	s=s+t;
    }   
    printf("s=%d\n",s);
    return 0;
}

