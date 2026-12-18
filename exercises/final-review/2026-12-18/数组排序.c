#include <stdio.h>
int main()
{
  int a[100];
  int i;
  for(i=0;i<9;i++)
  {
   scanf("%d",&a[i]); 
   } 
   int j;
   for(i=0;i<9;i++)
   {
   	for(j=0;j<8-i;j++)
   	{
   		int t;
   		if(a[j]>a[j+1])
   		{
   			t=a[j];
   			a[j]=a[j+1];
   			a[j+1]=t;
		   }
	   }
   }
   for(i=0;i<9;i++)
   {
   	printf("%d",a[i]);
   }
   return 0;
 } 
