#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	printf("Input n:");
	printf("Input array:\n");
	int a[6][6];
	int i,j;
	int flag=1;
	for(i=0;i<n;i++)
	{
	 for(j=0;j<n;j++)
	 {
	 	scanf("%d",&a[i][j]);
	 }
   }
	 
	 for(i=0;i<n;i++)
	{
	 for(j=0;j<n;j++)
	 {
	 	if(i>j&&a[i][j]!=0)
	 	{
	 	flag=0;
	    }
	
	 }
	 
    }
    if(flag==1)
    printf("YES\n");
    else
    printf("NO\n");
    return 0;
}
