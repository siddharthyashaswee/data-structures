#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>
struct queue* insert(struct queue*);
void display(struct queue*);
void createq(struct queue*);

struct node
{
	int data;
	struct node *next;
};
struct queue
{
	struct node *front;
	struct node *rear;
};/*to return both front and rear pointers structure queue is used instead of two different pointers*/

struct queue *q;/* "q" structure pointer is returned which contains both front and rear*/
	
int main()
{
	int option;
	createq(q);
	do{
	printf("enter your choice:\n1-insert\n2-delete\n3-peek\n4-display\n5-exit\n");
	scanf("%d",&option);
	switch(option)
	{
		case 1:	q=insert(q);
				break;
	/*	case 2: q=deleteq(q);
				break;
		case 3: peek(q);
				break;*/
		case 4: display(q);
				break;
		default: printf("invalid option");								
	}}while(option!=5);
}

void createq(struct queue *q)
{
	q->front=NULL;
	q->rear=NULL;
	return;
}
struct queue* insert(struct queue *q)
{
	int val;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter data:");
	scanf("%d",&val);
	newnode->data=val;
	newnode->next=NULL;
	//printf("%d",val);
	if(q->front==NULL)
	{
		q->front=newnode;
		q->rear=newnode;
	}
	else
	{
		q->rear->next=newnode;
		q->rear=q->rear->next;
	}
	return q;
}

void display(struct queue *q)
{
	struct node *ptr;
	if(q->front==NULL)
	{
		printf("empty\n");
		return;
	}
	else
	ptr=q->front;
	while(ptr->next!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
	printf("\n");
}












