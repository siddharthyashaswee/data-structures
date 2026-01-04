#include<stdio.h>
#include<malloc.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *next;
};
struct node *start=NULL;
struct node * display_ll(struct node *);
struct node * create_ll(struct node *);
struct node * delete_beg(struct node *);
struct node * delete_end(struct node *);
struct node *delete_after(struct node*);
struct node *delete_node(struct node*);
struct node *delete_list(struct node *);


int main()
{
	int c;
	do{
	printf("\n\nenter choice:\n1=create_ll\n2=delete_beg\n3=delete_end\n4=delete_after\n5=delete_node\n6=delete_list\n7=dispaly_ll\n8=exit\n");
	scanf("%d",&c);
	switch(c)
	{
		case 1:{
		start=create_ll(start);
		display_ll(start);
		break;}
		case 2:{
		start=delete_beg(start);
		//printf("%d",start);
		display_ll(start);
		break;}
		case 3:
			start=delete_end(start);
			display_ll(start);
			break;
		case 4:
		 	start=delete_after(start);
			 display_ll(start);
			 break;
		case 5:
			start=delete_node(start);
			display_ll(start);
			break;
		case 6:
			start=delete_list;
			display_ll(start);
			break;
		case 8:
			printf("end of [program]");
			break;		
		case 7:
			display_ll(struct node *start);
			break;
				
		default: printf("invalid input");
		}
		}while(c!=8);
	return 0;
}

struct node * create_ll(struct node *start)
{	
	int i; char c;
	start=NULL;
	do
	{
	printf("enter data:");
	scanf("%d",&i);
	
	struct node *new_node;
	new_node=(struct node*)malloc(sizeof(struct node));
	new_node->data=i;
	if(start==NULL)
	{
		start=new_node;
		new_node->next=NULL;
	}
	else
	{
		struct node *ptr;
		ptr=start;
		while(ptr->next!=NULL)
		ptr=ptr->next;
		ptr->next=new_node;
		new_node->next=NULL;
	}
	printf("enter another?");
	scanf("\n%c",&c);	
	}while(c!='n');
	return start;
}


struct node * display_ll(struct node *start)
{
	struct node *ptr;
	ptr=start;
	printf("\n");
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
	return start;
} 

struct node * delete_beg(struct node *start)
{
	if(start==NULL){
	printf("Underflow");
	return start;}
	
	else{
		
	struct node *ptr;
	ptr=start;
	start=ptr->next;
	free(ptr);
	return start;}
}

struct node * delete_end(struct node *start)
{
	if(start==NULL){
	printf("Underflow");
	return start;}
	else 
	{
		struct node *ptr,*temp;
		ptr=start;
		temp=ptr;
		while(ptr->next!=NULL){
		temp=ptr;
		ptr=ptr->next;}
		temp->next=NULL;
		
		free(ptr);
	}return start;
}

struct node * delete_after(struct node *start)
{
	if(start==NULL){
	printf("Underflow");
	return start;}
	else 
	{ 		int c;
			printf("enter choice:");
			scanf("%d",&c);
			struct node *ptr;
			struct node *preptr;
			ptr=start;
			preptr=ptr;
			while(preptr->data!=c)
			{
				preptr=ptr;
				ptr=ptr->next;
			}
			preptr->next=ptr->next;
			free(ptr);
	return start;}
}

struct node * delete_node(struct node *start)
{
	int c;
	printf("enter choice:");
	scanf("%d",&c);
	if(start==NULL){
	printf("Underflow");
	return start;}
	else 
	if(c==start->data)
	{
		struct node *ptr;
		ptr=start;
		start=start->next;
		free(ptr);
		return start;
		
	}
	else 
	{ 		
			struct node *ptr;
			struct node *preptr;
			ptr=start;
			preptr=ptr;
			while(ptr->data!=c)
			{
				preptr=ptr;
				ptr=ptr->next;
			}
			preptr->next=ptr->next;
			free(ptr);
	return start;}
}

struct node * delete_list(struct node *start)
{
	while(start!=NULL)
	{
		struct node *ptr;
		ptr=start;
		start=start->next;
		free(ptr);
	}
	
	printf("list empty");
	return start;
}





