#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"student.h"
void modifydata(SLL *ptr)
{
	printf("Enter which record to search for modification\n");
	printf("R/r: Search by roll number\n");
	printf("N/n: Search by name\n");
	printf("P/p: Search by percentage\n");
	char op;
	printf("enter the user choice\n");
	scanf(" %c",&op);
	int f=0;
	SLL *temp=ptr;
	int c=0;
	switch(op)
	{
		case 'R':
                case 'r':
			if(ptr==0)
			{
				printf("no nodes available\n");
				return ;
			}
			int roll1;
			printf("enter the roll no\n");
			scanf("%d",&roll1);
			while(temp)
			{
				if(temp->rollno==roll1)
				{
					printf("%d %s %.1f\n",temp->rollno,temp->name,temp->percentage);
					char s[30];
					float per;
					printf("enter the updated name and percantage\n");
					scanf("%s",s);
					scanf("%f",&per);
					strcpy(temp->name,s);
					temp->percentage=per;
					f=1;
					break;
				}
				temp=temp->next;
			}
			if(f==0)
			{
				printf("roll number not present\n");
			}
			break;
		case 'N':
                case 'n':
			if(ptr==0)
			{
				printf("no nodes available\n");
				return ;
			}
			char n[30];
			printf("enter the name\n");
			scanf("%s",n);
			while(temp)
			{
				if(strcmp(temp->name,n)==0)
				{
					printf("%d %s %.1f\n",temp->rollno,temp->name,temp->percentage);
					f=1;
					c++;
				}
				temp=temp->next;
			}
			if(c>1)
			{
				int roll1;
				printf("enter the roll no\n");
				scanf("%d",&roll1);
				SLL *temp1=ptr;
				char s[20];
				float per;
				while(temp1)
				{
					if(temp1->rollno==roll1)
					{
						printf("enter the updated name and percantage\n");
						scanf("%s",s);
						scanf("%f",&per);
						strcpy(temp1->name,s);
						temp1->percentage=per;
						break;

					}
					temp1=temp1->next;
				}
			}
			if(f==0)
			{
				printf("roll number not present\n");
			}
			break;
		case 'P':
                case 'p':
			if(ptr==0)
			{
				printf("no nodes available\n");
				return ;
			}
			float per1;
			printf("enter the percentage\n");
			scanf("%f",&per1);
			while(temp)
			{
				if(temp->percentage==per1)
				{
					printf("%d %s %.1f\n",temp->rollno,temp->name,temp->percentage);
					f=1;
					c++;
				}
				temp=temp->next;
			}
			if(c>1)
			{
				int roll1;
				printf("enter the roll no\n");
				scanf("%d",&roll1);
				SLL *temp1=ptr;
				char s[20];
				float per;
				while(temp1)
				{
					if(temp1->rollno==roll1)
					{
						printf("enter the updated name and percantage\n");
						scanf("%s",s);
						scanf("%f",&per);
						strcpy(temp1->name,s);
						temp1->percentage=per;
						break;

					}
					temp1=temp1->next;
				}
			}
			if(f==0)
			{
				printf("roll number not present\n");
			}
			break;
		default:
			printf("unknown choice\n");
			break;
	}
}
