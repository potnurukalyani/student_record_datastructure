#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void deleteall(SLL **ptr)
{
	struct student *temp;
	temp=*ptr;
	if(*ptr==0)
	{
		printf("no records available\n");
		return ;
	}
	while(temp)
	{
		*ptr=temp->next;
		free(temp);
		temp=*ptr;
	}
	printf("all nodes deleted\n");
}
