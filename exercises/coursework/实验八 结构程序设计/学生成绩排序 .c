#include <stdio.h>
struct student
{
   int score;
    char name[20];
};
int main()
{
    int n;
    scanf("%d",&n);
    int i;
    struct student stu[50];
    for(i=0;i<n;i++)
    {
        scanf("%s %d",stu[i].name,&stu[i].score);
    }
    int j;
    struct student temp;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(stu[j].score<stu[j+1].score)
            {
                temp=stu[j];
                stu[j]=stu[j+1];
                stu[j+1]=temp;
            }
        }
    }
       for(i=0;i<n;i++)
       {
        printf("            %s   %d\n",stu[i].name,stu[i].score);
        }
    return 0;
}

