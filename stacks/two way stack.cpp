#include<stdio.h>
#include<stdlib.h>
#define MAX 5
void pushB();
void popB();
void peekB();
void pushA();
void popA();
void peekA();
void display();


int stack[MAX];
int topB=MAX;
int topA=-1;


int main()
{
	int i;
	//printf("test");
	do{
	printf("\nenter your choice:\n1-pushA\n2-pushB\n3-popA\n4-popB\n5-exit\n");
	scanf("%d",&i);
	switch(i)
	{
		case 1:	
			pushA();
			display();
			break;
		case 2:	
			pushB();
			display();
			break;
		case 3:				
			popA();
			display();
			break;
		case 4:
			popB();
			display();
			break;
		case 5:
			printf("GOODBYE");
			break;
		default:
			printf("invalid input");				
	}}while(i!=5);
}

void pushB()
{
	if(topA==topB-1){
	printf("overflow\n");
	return;}
	else
	{
		int t;
		topB--;
		printf("enter value:");
		scanf("%d",&t);
		stack[topB]=t;
	}
}

void display()
{
	printf("\n");
	int t=0;
	while(t<=topA)
	{
		printf("%d ",stack[t]);
		t++;
	}
	t=topB;
	while(t!=MAX)
	{
		printf("%d ",stack[t]);
		t++;
	}
}

void popB()
{
	if(topB==MAX)
	{
		printf("underflow");
		return;
	}
	else{
	printf("the popped element is %d",stack[topB]);
	topB++;
}
}

void pushA()
{
	if(topA==topB-1){
	printf("overflow\n");
	return;}
	else
	{
		int t;
		topA++;
		printf("enter value:");
		scanf("%d",&t);
		stack[topA]=t;
	}
}


void popA()
{
	if(topA==-1)
	{
		printf("underflow");
		return;
	}
	else{
	printf("the popped element is %d",stack[topA]);
	topA--;
}
}






