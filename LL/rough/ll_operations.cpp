#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>
struct node
{
	int data;
	struct node *next;
};
struct node *start=NULL;
struct node * create_ll(struct node *start);
struct node * display(struct node *start);
struct node * insert(struct node *start);
struct node * deletion(struct node *start);

int main()
{
	int c;
	do{
	printf("\nenter choice:\n1.create_ ll\n2.display_ll\n3.insert\n4.delete\n5.exit\n");
	scanf("%d",&c);
	switch(c)
	{
		case 1: create_ll(start);
			break;
		case 2: display(start);
			break;
		case 3:	insert(start);
			break;
		case 4: printf("4");//deletion();
			break;
		case 5:printf("end of program"); 
			break;
		default: printf("invalid input");
	}} while(c!=5);
						
}

struct node * create_ll(struct node *start)
{
	int d;
	char c;
	do
	{
		printf("enter data:");
		scanf("%d",&d);
		struct node *newnode;
		newnode=(struct node*)malloc(sizeof(struct node));
		newnode->data=d;
		newnode->next=NULL;
		if(start==NULL)
		{
		start=newnode;
		}
		else
		{
		struct node *ptr;
		ptr=start;
		while(ptr->next!=NULL)
		ptr=ptr->next;
		ptr->next=newnode;
		}
		printf("enter another?");
		scanf("\n%c",&c);
	}while(c!='n');
	return start;
}

struct node * display(struct node *start)
{
	struct node *ptr;
	ptr=start;
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
	printf("\n");
	return start;
}

struct node * insert(struct node *start)
{
	int a;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter data:");
	scanf("%d",&newnode->data);
			
	printf("enter choice:\n1.at begining\n2.at the end");
	scanf("%d",&a);
	switch(a)
	{
		case 1:
			newnode->next=start;
			start=newnode;	
			
		case 2:
	
			newnode->next=NULL;
			struct node *ptr;
			ptr=start;
			while(ptr->next!=NULL)
			ptr=ptr->next;
			ptr->next=newnode;
						
	}
	return start;	
}

















