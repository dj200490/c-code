#include <stdio.h>
int main()
{
	FILE *fp;
	fp=fopen("f1.txt","w");
	if(fp==NULL)
	{
		return 1;
	}
	fprintf(fp,"Programming is fun!");
	printf("Programming is fun!\n");
	fclose(fp);
	return 0;
 } 
