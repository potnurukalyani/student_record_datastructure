#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void reverseprint(SLL *ptr)
{
	SLL *temp=ptr;
	int c=countnode(ptr);
	int i,j;
	if(ptr==0)
	{
		printf("no records available\n");
		return ;
	}
	for(i=0;i<c;i++)
	{
		temp=ptr;
		for(j=0;j<c-1-i;j++)
			temp=temp->next;
		printf("%d %s %f\n",temp->rollno,temp->name,temp->percentage);
	}
}
