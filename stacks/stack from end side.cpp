#include<stdio.h>
#include<stdlib.h>
#define MAX 5
void push();
void pop();
void peek();
void display();

int stack[MAX];
int top=MAX;

int main()
{
	int i;
	//printf("test");
	do{
	printf("\nenter your choice:\n2-push\n3-pop\n4-peek\n5-display\n6-exit\n");
	scanf("%d",&i);
	switch(i)
	{
		case 2:	
			push();
			display();
			break;
		case 3:				
			pop();
			display();
			break;
		case 4:
			peek();
			break;
		case 5:
			display();
			break;
		case 6:
			printf("GOODBYE");
			break;
		default:
			printf("invalid input");				
	}}while(i!=6);
}

void push()
{
	if(top==0){
	printf("overflow\n");
	return;}
	else
	{
		int t;
		top--;
		printf("enter value:");
		scanf("%d",&t);
		stack[top]=t;
	}
}

void display ()
{
	printf("\n");
	int t=top;
	while(t!=MAX)
	{
		printf("%d ",stack[t]);
		t++;
	}
}

void pop()
{
	if(top==MAX)
	{
		printf("underflow");
		return;
	}
	else{
	printf("the popped element is %d",stack[top]);
	top++;
}
}

void peek()
{
		printf("element at top is %d",stack[top]);
 } 








