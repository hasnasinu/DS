#include<stdio.h>
#include<stdlib.h>
#define MAX 10
int counter=0,top=-1;
struct stack
{
	int data;
	struct stack *link;
};
struct stack *top=NULL;
void push(int item)
{
	int top;
	struct stack *newnode;
	newnode=(struct stack*)malloc(sizeof(struct stack));
	newnode->data=item;
	newnode->link=NULL;	
	if(TOP==NULL)
	{
		TOP=newnode;
		counter=counter+1;
	}
	else
	{
		if(counter<MAX)
		{
			newnode->link=top;
			TOP=newnode;
		}
		else
		{
			printf("stack is full");
		}
	
	}
	counter=counter+1;
}
void pop()
{
	struct stack *ptr;
	if(top==NULL)
	{
		printf("deletion is not possible");
	}
	else
	{
		ptr=top;
		top=top->link;
		free(ptr);
	}
	
}

void traverselist()
{
	struct stack *ptr;
	ptr=top;
	while(ptr!=NULL)
	{
		printf("%d\n",ptr->data);
		ptr=ptr->link;
	}
	printf("\n");	
			
}
int main()
{
	push(20);
	push(50);
}

