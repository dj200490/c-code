#include <stdio.h>
int main()
{
	char ch;
	long long num=0;
	int flag_neg=0;
	int first=1;
	while((ch=getchar())!='#')
	{
		if(first==1&&ch=='-')
		{
		flag_neg=1;
		first=0;
		}
		else if(ch>='0'&&ch<='9')
		{
			num=16*num+(ch-'0');
			first=0;
		}
		else if(ch>='a'&&ch<='f')
		{
			num=16*num+(ch-'a'+10);
			first=0;
		}
		else if(ch>='A'&&ch<='F')
		{
			num=16*num+(ch-'A'+10);
			first=0;
		}
	}
	if(flag_neg)
	{
	num=-num;
    }   
	printf("%lld",num);
	return 0;
	
}

