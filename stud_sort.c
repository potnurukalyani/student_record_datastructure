#include<stdio.h>
#include<stdlib.h>
#include"student.h"
#include<string.h>
void sortdata(SLL *ptr)
{
	SLL *p1,*p2;
	SLL t;
	p1=ptr;
	int i,j;
	if(ptr==0)
	{
		printf("no nodes available\n");
		return ;
	}
	char op;
	printf("enther the user choice\n");
        printf("Enter N/n for name\n");
        printf("Enter P/p for percentage\n");
	scanf(" %c",&op);
	int c=countnode(ptr);
	switch(op)
	{
		case 'N':
                case 'n':
			for(i=0;i<c-1;i++)
			{
				p1=ptr;
				p2=p1->next;
				for(j=0;j<c-1-i;j++)
				{
					if(strcmp(p1->name,p2->name)>0)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);   
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);   
						p2->percentage=t.percentage;
					}
					p2=p2->next;
					p1=p1->next;
				}

			}
			break;
		case 'P':
                case 'p':
			for(i=0;i<c-1;i++)
			{
				p1=ptr;
				p2=p1->next;
				for(j=0;j<c-1-i;j++)
				{
					if(p1->percentage>p2->percentage)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);   
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);   
						p2->percentage=t.percentage;
					}
					p2=p2->next;
					p1=p1->next;
				}

			}
			break;
		default:
			printf("unknown choice\n");
			break;

	}
}
