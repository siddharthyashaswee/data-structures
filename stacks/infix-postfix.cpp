#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 20

void conversion(char source[]);
void push(char c,char array[],int top);
void pop();
char stack[MAX],target[MAX];
int tops=-1,topt=-1;

int main()
{
	char source[MAX],test[MAX];
	int i,l;
	printf("enter exp:");
	gets(test);
	l=strlen(test);
	for(i=1;i<=l;i++)
	{
		source[i]=test[i-1];
	}
	source[0]='(';
	source[l+1]=')';
	//puts(source);
	conversion(source);
	puts(target);
}

void conversion(char source[])
{
	int i;
	char c;
	for(i=0;i<strlen(source);i++)
	{
		c=source[i];
		switch(c)
		{
			case '(':
				push(c,stack,tops);
				break;
			case '+':
				push(c,stack,tops);
				break;
			case '-':
				push(c,stack,tops);
				break;
			case '/':
				push(c,stack,tops);
				break;	
			case '*':
				push(c,stack,tops);
				break;
			case '%':
				push(c,stack,tops);
				break;
			case ')':
				pop();
				break;
			default:
				push(c,target,topt);											
		}
	}	
}

void push(char c,char array[],int top)
{
	if(top==MAX-1)
	{
		printf("stack overflow");
		return;
	}
	else
	{
		top++;
		array[top]=c;
	}
}

void pop()
{
	while(stack[tops]!='(')
	{
		topt++;
		target[topt]=stack[tops];
		tops--;
	}
	tops--;
}













