#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void del(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return ;
	}
	char op;
	int r;
	char n[30];  
	printf("enter the user choice\n");
        printf("R/r For roll no\n");
        printf("N/n for nane\n");

	scanf(" %c",&op);
	SLL *del=*ptr,*prev;
	switch(op)
	{
		case 'R':
                case 'r':
			printf("enter roll number to delete\n");
			scanf("%d",&r);
			while(del)
			{
				if(del->rollno==r)
				{
					if(*ptr==del)
						*ptr=del->next;
					else
						prev->next=del->next;
					free(del);
					return;
				}
				prev=del;
				del=del->next;
			}
			printf("marks not found\n");
			break;
		case 'N':
                case 'n':
		printf("enter name to delete\n");
			scanf("%s",n);
			while(del)
			{
				if(strcmp(del->name,n)==0)
				{
					if(*ptr==del)
						*ptr=del->next;
					else
						prev->next=del->next;
					free(del);
					return;
				}
				prev=del;
				del=del->next;
			}
			printf("name not found\n");
			break;
		default :
			printf("unknown choice\n");
			break;

	}
}
