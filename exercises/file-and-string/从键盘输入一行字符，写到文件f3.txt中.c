#include <stdio.h>
int main()
{
	FILE *fp;
	char str[1000];
	fp=fopen("f3.txt","w");
	if(fp==NULL)
	{
		return 1;
	}
	fgets(str,sizeof(str),stdin);
	fputs(str,fp);
	fclose(fp);
	return 0;
}
