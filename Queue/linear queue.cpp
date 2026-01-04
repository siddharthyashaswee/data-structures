#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int queue[MAX];
int front=-1, rear=-1;

void display();
void insert();
void deleteq();
void peek();


int main()
{
	int option;
	do{
	printf("enter your choice:\n1-insert\n2-delete\n3-peek\n4-display\n5-exit\n");
	scanf("%d",&option);
	switch(option)
	{
		case 1:	insert();
				break;
		case 2: deleteq();
				break;
		case 3: peek();
				break;
		case 4: display();
				break;
		default: printf("invalid option");								
	}}while(option!=5);
}

void insert()
{
	int val;
	printf("enter data:");
	scanf("%d",&val);
	//printf("%d",val);
	if(rear==MAX-1)
	printf("overflow");
	else
	if(front==-1)
	{
		front=0;
		rear=0;
		queue[front]=val;
		return;
	}
	else
	{
		rear++;
		queue[rear]=val;
	}
}

void deleteq()
{
	if(front==-1)
	{
		printf("empty\n");
		return;
	}
	else 
	{
		printf("deleted element=%d\n",queue[front]);
		front++;
		if(front>rear)
		{
			front=-1;
			rear=-1;
		}
	}
}

void peek()
{
	if(front==-1)
	{
		printf("empty\n");
		return;
	}
	else
	printf("%d\n",queue[front]);
}

void display()
{
	int i;
	if(front==-1)
	{
		printf("empty\n");
		return;
	}
	else
	for(i=front;i<=rear;i++)
	{
		printf("%d ",queue[i]);
	}
	printf("\n");
}









