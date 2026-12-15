#include<stdio.h>
#include<stdlib.h>
#include"student.h"
int countnode(SLL *ptr)
{
	int c=0;
	SLL *temp=ptr;
	while(temp)
	{
		c++;
		temp=temp->next;
	}
	return c;
}
