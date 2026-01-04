#include<stdio.h>
#include<stdlib.h>
void push(int);
int pop();
int stack[10];
int top=-1;

main()
{
	int n,i,val,array[10];
	printf("enter the no of elements in array:");
	scanf("%d",&n);
	printf("enter data:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&array[i]);
	}
	for(i=0;i<n;i++)
	{
		push(array[i]);
	}
	printf("reversed array:");
	for(i=0;i<n;i++)
	{
		val=pop();
		array[i]=val;
		printf("%d ",array[i]);
	}
}

void push(int data)
{
	top++;
	stack[top]=data;
}

int pop()
{
	int val;
	val=(stack[top]);
	top--;
	return(val);
}








