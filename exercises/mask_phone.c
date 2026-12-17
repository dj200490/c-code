#include <stdio.h>
#include <string.h>

void mask_phone(char phone[])
{
    int length = strlen(phone);

    if(length==11)
	{
		int i;
		for(i=3;i<=6;i++)
		{
			phone[i]='*';
		}
	 } 
}

int main(void)
{
    char phone[] = "13812345678";

    mask_phone(phone);
    printf("%s\n", phone);

    return 0;
}
