#include<stdio.h>
#include<malloc.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *next;
};
struct node *start=NULL;
struct node * display_ll(struct node *);
struct node * create_ll(struct node *);
struct node * insert_beg(struct node *);
struct node * insert_end(struct node *);
struct node *insert_after(struct node*);
struct node *insert_before(struct node*);

int main()
{
	int c;
	do{
	printf("\n\nenter choice:\n1=create_ll\n2=insert_beg\n3=insert_end\n4=insert_after\n5=insert_before\n");
	scanf("%d",&c);
	switch(c)
	{
		case 1:{
		start=create_ll(start);
		display_ll(start);
		break;}
		case 2:{
		start=insert_beg(start);
		//printf("%d",start);
		display_ll(start);
		break;}
		case 3:
			start=insert_end(start);
			display_ll(start);
			break;
		case 4:
		 	start=insert_after(start);
			 display_ll(start);
			 break;
		case 5:
			start=insert_before(start);
			display_ll(start);
			break;	
		default: printf("invalid input");
	} }while(c!=6);
	return 0;
}
//void create_ll()
struct node * create_ll(struct node *start)
{	
	int i; char c;
	start=NULL;
	do
	{
	printf("enter data:");
	scanf("%d",&i);
	
	struct node *new_node;
	new_node=(struct node*)malloc(sizeof(struct node));
	new_node->data=i;
	if(start==NULL)
	{
		start=new_node;
		new_node->next=NULL;
	}
	else
	{
		struct node *ptr;
		ptr=start;
		while(ptr->next!=NULL)
		ptr=ptr->next;
		ptr->next=new_node;
		new_node->next=NULL;
	}
	printf("enter another?");
	scanf("\n%c",&c);	
	}while(c!='n');
	return start;
}


struct node * display_ll(struct node *start)
{
	struct node *ptr;
	ptr=start;
	printf("\n");
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
	return start;
} 

struct node * insert_beg(struct node *start)

{
	int d;
	printf("\nenter data:");
	scanf("%d",&d);
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=d;
	//printf("%d\n",newnode->data);
	//printf("%d\n",start);
	//printf("%d\n",newnode);
	newnode->next=start;
	//printf("%d\n",newnode->next);
	start=newnode;
	//printf("%d\n",start);
	return start;
}

struct node* insert_end(struct node *start)
{
	int d;
	printf("\nenter data:");
	scanf("%d",&d);
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=d;
	newnode->next=NULL;
	
	struct node *ptr;
	ptr=start;
	while(ptr->next!=NULL)
	ptr=ptr->next;
	ptr->next=newnode;
	return start;
	
}

struct node* insert_after(struct node *start)
{
	int c;
	printf("enter choice:");
	scanf("%d",&c);
	int d;
	printf("\nenter new data:");
	scanf("%d",&d);
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=d;
	
	struct node *ptr;
	ptr=start;
	while(ptr->data!=c)
	ptr=ptr->next;
	newnode->next=ptr->next;
	ptr->next=newnode;
	
	return start;

}

struct node* insert_before(struct node *start)
{
	int c;
	printf("enter choice:");
	scanf("%d",&c);
	int d;
	printf("\nenter new data:");
	scanf("%d",&d);
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=d;
	
	struct node *ptr;
	ptr=start;
	while(ptr->next->data!=c)
	ptr=ptr->next;
	newnode->next=ptr->next;
	ptr->next=newnode;
	
	return start;

}














