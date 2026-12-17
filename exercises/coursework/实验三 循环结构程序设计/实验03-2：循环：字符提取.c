#include <stdio.h>
int main()
{
	char ch;
	while(1)
	{
	 ch=getchar();
	 if(ch=='#')
	 break;
	 if(ch>='0'&&ch<='9')
	  {
		putchar(ch);
	  }
    }
    return 0;
}

