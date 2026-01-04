#include<stdio.h>
#include<stdlib.h>
#define MAX 100
	int front=-1, rear=-1;
	int queue[MAX];
	
void display(int front,int rear);
int insert();
int deleteq(int front);
void peek(int front);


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
		case 2: front=deleteq(front);
				break;
		case 3: peek(front);
				break;
		case 4: display(front,rear);
				break;
		default: printf("invalid option");								
	}}while(option!=5);
}

int insert()
{
	int val;
	printf("enter data:");
	scanf("%d",&val);
	//printf("%d",val);
	if(front==-1)
	{
		front=0;
		rear=0;
		queue[front]=val;
	}
	else
	{
		rear++;
		queue[rear]=val;
	}
	return 0;
}

int deleteq(int front)
{
	if(front=-1)
	{
		printf("empty\n");
		return 0;
	}
	else 
	{
		printf("deleted element=%d",queue[front]);
		front++;
	}
	return front;
}

void peek(int front)
{
	if(front=-1)
	printf("empty");
	else
	printf("%d",queue[front]);
}

void display(int front,int rear)
{
	int i;
	for(i=front;i<=rear;i++)
	{
		printf("%d ",queue[i]);
	}
}









