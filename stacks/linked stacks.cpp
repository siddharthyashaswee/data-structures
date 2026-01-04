#include<stdio.h>
#include<stdlib.h>
struct stack* push(struct stack *top, int);
struct stack* pop(struct stack *top);
void peek(struct stack *top);
void display(struct stack *top);
struct stack{
	int data;
	struct stack *next;
};

struct stack *top=NULL;

int main()
{
	int i;
	int d;
	//printf("test");
	do{
	printf("\nenter your choice:\n2-push\n3-pop\n4-peek\n5-display\n6-exit\n");
	scanf("%d",&i);
	switch(i)
	{
		case 2:	
			printf("enter data:");
			scanf("%d",&d);
			top=push(top,d);
			display(top);
			break;
		case 3:				
			top=pop(top);
			display(top);
			break;
		case 4:
			peek(top);
			break;
		case 5:
			display(top);
			break;
		case 6:
			printf("GOODBYE");
			break;
		default:
			printf("invalid input");				
	}}while(i!=6);
}

struct stack * push(struct stack *top,int d)
{
	struct stack *newnode;
	newnode=(struct stack *)malloc(sizeof(struct stack));
	newnode->data=d;
	if(top==NULL)
	{
		top=newnode;
		newnode->next=NULL;
		return top;
	}
	else 
	{
		newnode->next=top;
		top=newnode;
	}
}

void display(struct stack *top)
{
	while(top!=NULL)
	{
		printf("%d ",top->data);
		top=top->next;
	}
}

struct stack * pop(struct stack *top)
{
	if(top==NULL)
	{
		printf("underflow");
		return top;
	}
	else 
	{
		top=top->next;
	}
	return top;
}

void peek(struct stack *top)
{
	printf("%d",top->data);
}










	













