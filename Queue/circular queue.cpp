#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front=-1, rear=-1;

void display(int);
void insertcq();
void deletecq();
void peek(int);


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
		case 3: peek(front);
				break;
		case 4: display(front);
				break;
		default: printf("invalid option");								
	}}while(option!=5);
}

void insertcq()
{
	int val;
	if(front==(rear+1)%MAX){
	printf("overflow\n");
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
	{
		printf("empty\n");
		return;
	}		
	else 
	if(front==rear)
	{
		printf("%d deleted\n",queue[front]);
		front=-1;
		rear=-1;
	}
	else{
		printf("%d deleted\n",queue[front]);
		front=(front+1)%MAX;
	}
}

void peek(int front)
{
	if(front==-1)
	printf("empty\n");
	else
	printf("%d\n",queue[front]);
}

void display(int front)
{
	int i;
	if(front==-1)
	printf("empty\n");
	else 
	if(front<=rear)
	{
		for(i=front;i<=rear;i++)
		printf("%d ",queue[i]);
	}
	else 
	{
		for(i=front;i<MAX;i++)
		{
			printf("%d ",queue[i]);
		}
		for(i=0;i<=rear;i++)
		printf("%d ",queue[i]);
	}
	printf("\n");
}







