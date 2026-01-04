#include<iostream>
#include<malloc.h>
using namespace std;

void display();

struct node
{
	int data;
	struct node *next;
};

struct node *a[100]={}; //array of NULL pointers of struct node type;
int n;
int adj[100]; //no of adjacent vertices for a particular value of n

int main()
{
	int i,j;
	 
	struct node *newnode;
	cout<<"enter no of vertices:";
	cin>>n;
	cout<<"enter no of neighbors in order:"<<endl;
	for(i=0;i<n;i++)
	{
		cin>>adj[i];
	}
	struct node *ptr;
	cout<<"enter adjacent vertices in order:"<<endl;
	for(i=0;i<n;i++)
	{
		if(adj[i]>0)
		{
			newnode=(struct node*)malloc(sizeof(struct node));
			a[i]=newnode;
			cin>>newnode->data;
			newnode->next=NULL;
		}
		for(j=0;j<adj[i]-1;j++)
		{
			ptr=newnode;
			newnode=(struct node*)malloc(sizeof(struct node));
			cin>>newnode->data;
			ptr->next=newnode;
			newnode->next=NULL;
		}
	}
	cout<<endl<<"Given adjacency list representation of the Graph is:"<<endl;
	display();
}

void display()
{
	int i,j;
	struct node *start=NULL;
	for(i=0;i<n;i++)
	{
		start=a[i];
		while(start!=NULL)
		{
			cout<<start->data<<" ";
			start=start->next;
		}
		cout<<endl;
	}
}







