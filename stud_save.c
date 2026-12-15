#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void savefile(SLL *ptr)
{
	FILE *fp=fopen("student.dat","w");
	struct student *temp=ptr;
	printf("********************\n");
	if(temp==0)
	{
		printf("records not found\n");
		return ;
	}
	while(temp)
	{
		fprintf(fp,"%d %s %f\n",temp->rollno,temp->name,temp->percentage);
		temp=temp->next;
	}
	printf("Data Saved in file\n");
	printf("********************\n");
	fclose(fp);
}
