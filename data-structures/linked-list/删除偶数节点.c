#include <stdio.h>
#include <stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
 } node;
 int main()
 {
 	node *head=(node*)malloc(sizeof(node));
 	head->next=NULL;
 	node *tail=head;
 	int x;
 	while(scanf("%d",&x)==1&&x!=-1)
 	{
 		node *newnode=(node*)malloc(sizeof(node));
 		newnode->data=x;
 		newnode->next=NULL;
 		tail->next=newnode;
		tail=newnode; 
	 }
	 node *pre=head;
	 node *cur=head->next;
	 while(cur!=NULL) 
	 {
	 	if (cur->data%2==0)
	 	{
	 		pre->next=cur->next;
	 		free(cur);
	 		cur=pre->next;
		 }
		 else
		 {
		 	pre=cur;
		 	cur=cur->next;
		 }
	 }
	 node *p=head->next;
	 while(p!=NULL)
	 {
	 	printf("%d",p->data);
	 	if(p->next!=NULL)
	 	{
	 		printf(" ");
		 }
		 p=p->next;
	 }
	 printf("\n");
	 node *tmp;
	 p=head;
	 while(p!=NULL)
	 {
	 	tmp=p;
	 	p=p->next;
	 	free(tmp);
	 }
	 return 0;
 }
