#include<stdio.h>
#define MAX 10

int s[MAX],TOP=-1,ch;
void push(int item)
{
	if(TOP>=MAX-1)
		printf("stack is full\n");
	else
	{
		TOP=TOP+1;
		s[TOP]=item;
		printf("%d is successfully pushed\n",item);
	}
}
void pop()
{
	int item;
	if(TOP<0)
		printf("stack is empty\n");
	else
	{
		item=s[TOP];
		TOP=TOP-1;
		printf("the item %d popped\n",item);
	}
}
void display()
{
	int i;
	if(TOP<=0)
		printf("stack is empty");
	else
	{
		printf("the elements of the stack are");
		for(i=TOP;i>=0;i--)
		{
			printf("%d ",s[i]);
		}
		printf("\n");
	}		
}
int main()
{
	do
	{
		int ch,item;
		printf("1.push\n2.pop\n3.display\n4.exit\n");
		printf("enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:printf("enter the element to push ");
			      scanf("%d",&item);
			      push(item);
			      break;
			case 2:pop();
			      break;
			case 3:display();
			      break;
			case 4:break;
			default:printf("invalid choice\n");     
				break;
		}
	}while(ch!=4);
	 return(0);
}


	
