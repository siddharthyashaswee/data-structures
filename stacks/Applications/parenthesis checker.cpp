#include<stdio.h> 
#include<stdlib.h> 
#include<string.h>
#define MAX 10
void push(char a);
char pop();

char stack[MAX]; 
int top=-1;

main()
{
	int i,flag=1;
	char exp[20],temp;
	printf("enter the exp:");
	gets(exp);
	for(i=0;i<(strlen(exp));i++)
	{
		if(exp[i]=='('||exp[i]=='['||exp[i]=='{')
		push(exp[i]);
		else
		{
			if((exp[i]=='}'||exp[i]==']'||exp[i]=='}')&&top==-1)
			flag=0;
			else{
				temp=pop();
				if(exp[i]==']'&&(temp=='{'||temp=='('))
				flag=0;
				else if(exp[i]=='}'&&(temp=='['||temp=='('))
				flag=0;
				else if(exp[i]==')'&&(temp=='{'||temp=='['))
				flag=0;
			}
		}
	}
		if(top>=0)
		flag=0;
		if(flag==0)
		printf("invalid");
		else
		printf("valid");		
}


void push(char a)
{
	if(top==MAX-1)
	{
		printf("overflow");
		return;
	}
	else
	{
		top++;
		stack[top]=a;
	}
}

char pop()
{
	char temp;
	temp=stack[top];
	top--;
	return temp;
}







