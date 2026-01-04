#include<stdio.h>
#include<malloc.h>

struct node
{
	int data;
	struct node *next;
};
struct node *start=NULL;
void create_node(int x);
void display_ll();
void create_ll();

int main()
{
		create_ll();
		display_ll();
}

void create_ll()
{	
	int x;
	char a;
	do
	{
		printf("enter data:");
		scanf("%d",&x);
		create_node(x);
		printf("create another?");
		scanf("\n%c",&a);
	}while(a!='n');
}

void create_node(int x)
{
	struct node *new_node;
	new_node=(struct node*)malloc(sizeof(struct node));
	new_node->data=x;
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
	return;
}

void display_ll()
{
	struct node *ptr;
	ptr=start;
	printf("\n");
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
} 











