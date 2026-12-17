#include <stdio.h>
int main()
{
	int n;
    int a[7];
//    方便插入 
	int i,j;
	for(i=0;i<6;i++)
	{
	 scanf("%d",&a[i]); 
	}
	scanf("%d",&n) ;
	for(j=6;j>=0&&a[j]>n;j--)
	{
	   a[j+1]=a[j];
	}
//	循环停止在j后面 
	a[j+1]=n;
	for(i=0;i<6;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
	
}



