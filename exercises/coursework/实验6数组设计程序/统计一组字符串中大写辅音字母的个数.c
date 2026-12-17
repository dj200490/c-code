#include <stdio.h>
int main()
{
	char ch;
	int count=0;
	while((ch=getchar())!='\n')
	{
		if(ch>='A'&&ch<='Z')
	 {
	 
		if(ch!='A'&&ch!='E'&&ch!='I'&&ch!='O'&&ch!='U')
		{
			count++;
				
		}
      }
	}
	printf("Input a string: count=%d\n",count);
	return 0;
}
