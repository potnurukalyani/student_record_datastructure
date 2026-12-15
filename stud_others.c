#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void savefile1(SLL **ptr)
{
	SLL *new;
	FILE *fp=fopen("student.dat","r");
	if(fp==0)
	{
		printf("file not found\n");
		return ;
	}
	while(1)
	{
		new=malloc(sizeof(struct student));
		if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)==-1)
			break;
		new->next=0;
		if(*ptr==0)
			*ptr=new;
		else
		{
			SLL *last;
			last=*ptr;
			while(last->next)
				last=last->next;
			last->next=new;
		}
	}
}
