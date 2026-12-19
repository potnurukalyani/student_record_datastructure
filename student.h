#include<stdio.h>
typedef struct student
{
	int rollno;
	char name[50];
	float percentage;
	struct student *next;
}SLL;
void add(SLL **);
void del(SLL **);
void show(SLL *);
void modifydata(SLL *);
void sortdata(SLL *);
void savefile(SLL *);
void savefile1(SLL **);
void deleteall(SLL **);
void reverseprint(SLL *);
int countnode(SLL *ptr);
