#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front=-1, rear=-1;

void display();
void insertcq();
void deletecq();
void peek();


int main()
{
	int option;
	do{
	printf("enter your choice:\n1-insert\n2-delete\n3-peek\n4-display\n5-exit\n");
	scanf("%d",&option);
	switch(option)
	{
		case 1:	insertcq();
				break;
		case 2: deletecq();
				break;
		case 3: peek();
				break;
		case 4: display();
				break;
		default: printf("invalid option");								
	}}while(option!=5);
}

void insertcq()
{
	int val;
	if(front==(rear+1)%MAX){
	printf("overflow");
	return;}
	else
	printf("enter data:");
	scanf("%d",&val);
	//printf("%d",val);
	{
		rear=(rear+1)%MAX;
		queue[rear]=val;
		if(front==-1)
		front=0;
	}
}

void deletecq()
{
	if(front==-1)
	printf("empty");
	else 
	if(front==rear)
	{
		front=-1;
		rear=-1;
	}
	else
	front==(front+1)%MAX;
}

void peek()
{
	if(front==-1)
	printf("empty");
	else
	printf("%d",queue[front]);
}

void display()
{
	int i;
	if(front==-1)
	printf("empty");
	else 
	if(front<=rear)
	{
		for(i=front;i<=rear;i++)
		printf("%d",queue[i]);
	}
	else 
	{
		for(i=front;i<MAX;i++)
		{
			printf("%d",queue[i]);
		}
		for(i=0;i<=rear;i++)
		printf("%d",queue[i]);
	}
}







