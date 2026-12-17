#include <stdio.h>
int main()
{   
     int i;
	char ch;
	char s[80];
	scanf("%c",&ch) ;
	scanf("%s",s);
     getchar();
   for(i=0;s[i]!='\0';i++)
    {
     if(s[i]==ch)
     {
     printf("%d",i+1);
     return 0;
      }
    }     
	
      printf("Not Found");
      return 0;
	
	
}

