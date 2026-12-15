#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"student.h"
void add(SLL **ptr)
{
	SLL *temp=*ptr,*temp1;
	SLL *new;
	new=malloc(sizeof(SLL));
	static int rol=0;
	static int *ptr1=&rol;
	printf("enter name and marks\n");
	int c=1;
	int found;
	temp1=NULL;
	while(temp)
	{
		if(temp->rollno!=c)
		{
			new->rollno=c;
			scanf("%s %f",new->name,&new->percentage);
			new->next=temp;
			if(temp1==NULL)
				*ptr=new;
			else
				temp1->next=new;
			return ;
		}
		temp1=temp;
		temp=temp->next;
		c++; 
	}
	temp=*ptr;
	if(temp==0)
	{		
		scanf("%s %f",new->name,&new->percentage);
		new->rollno=++(*ptr1);
		new->next=0;
		*ptr=new;
	}
	else
	{
		while(temp->next!=0)
			temp=temp->next;
		scanf("%s %f",new->name,&new->percentage);
		new->rollno=c++;
		new->next=0;
		temp->next=new;
	}

}
