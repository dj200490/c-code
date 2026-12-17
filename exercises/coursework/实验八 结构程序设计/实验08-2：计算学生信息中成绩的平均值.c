#include <stdio.h>
struct student
{
	int score,id;
	char name[20];
 } ;
 int main()
 {
 	int n;
 	scanf("%d",&n);
 	struct student stu[10];
 	int i;
 	int sum=0;
 	float avg;
 	for(i=0;i<n;i++)
 	{
 		scanf("%d %s %d",&stu[i].id,stu[i].name,&stu[i].score);
 		sum=sum+stu[i].score;
	 }
	 avg=(sum*1.0)/n;
	 printf("%.2f\n",avg);
	 return 0;
 }
