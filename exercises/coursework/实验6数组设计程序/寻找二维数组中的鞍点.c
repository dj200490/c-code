#include <stdio.h>
int main()
{
	int a[4][4];
	int i,j,k;
	int rowmax,linemin;
	int flag=0;
	for(i=0;i<4;i++)
	{
	
	  for(j=0;j<4;j++)
	  {
	  	scanf("%d",&a[i][j]);
	  }
    }
	for(i=0;i<4;i++)
	{
		 for(j=0;j<4;j++)
		{
		  rowmax=a[i][0];
		  for(k=0;k<4;k++)
		  {
		  	if(a[i][k]>rowmax)
		  	{
		  		rowmax=a[i][k];
			}
		  }
		if(a[i][j]!=rowmax)  
		continue;
		 linemin=a[0][j];
		 for(k=0;k<4;k++)
		 {
		 	if(a[k][j]<linemin)
		 	{
		 		linemin=a[k][j];
			 }
		 }
		 if(a[i][j]==linemin)
		   {
		   	printf("[%d][%d]  %d",i,j,a[i][j]);
		   	flag=1;
		   	return 0;
		   }
	    }
		  
	}
	if(flag==0)
	{
		printf("NO");
	}
    return 0;
	 
}



