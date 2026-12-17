#include <stdio.h>
struct book
{
	float money;
	char name[20];
	
};
int main()
{
	int n;
	scanf("%d",&n);
	int i;
	struct book num[10];
	for(i=0;i<n;i++)
   {
   	scanf("%s %f",num[i].name,&num[i].money);
   }
   int max=0,min=0;
   for(i=0;i<n;i++)
   {
     if(num[i].money<num[min].money)
     {
     	min=i;
	 }
	 if(num[i].money>num[max].money)
     {
     	max=i;
	 }
	 
  }
     printf("%.2f,%s\n",num[min].money,num[min].name);
	 printf("%.2f,%s",num[max].money,num[max].name);
	 return 0;
}
