#include <stdio.h>
#include <string.h>
int main()
{
	char s[20];
	scanf("%s",s);
	char *p;
	int len=strlen(s);
	for(int l=1;l<=len;l++)
	{
		for(p=s;*(p-1+l)!='\0';p++)
		{
			char *q=p;
			for(int j=0;j<l;j++)
			{
				putchar(*q++);
				
				
			}
			putchar('\n');
		}
	}
	return 0;
	
	
}
