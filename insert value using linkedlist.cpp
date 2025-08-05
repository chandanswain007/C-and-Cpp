#include<stdio.h>
#include<stdlib.h>
void beginsert(int);
struct node
{
	int data;
	struct node*next;
};
struct node*head;
int main()
{
	int choice,item;
	do
	{
		printf("Enter the item which you want to insert :");
		scanf("%d",&item);
		beginsert(item);
		printf("press 0 to insert more :");
		scanf("%d",&choice);
	}
	while (choice==0);
}
void beginsert(int item)
{
	struct node*ptr=(struct node*)malloc(sizeof(struct node*));
	if(ptr==NULL)
	{
		printf("overflow");
	}
	else
	{
		ptr->data=item;
		ptr->next=head;
		head=ptr;
		printf("Node inserted");
	}
}
