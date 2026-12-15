#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"student.h"
int main()
{
	SLL *head=0;
	char op,c;
	while(1)
	{
		printf("enter the user choice\n");
		printf("a) add\nd) del\ns) show\nm) modify data\nv) save file\ne) exit\nt) sort data\nl) detail all\nr) reverse print\nc) count node\no) others\n");
		scanf(" %c",&op);
		switch(op)
		{
			case 'A':
                        case 'a':
				add(&head);
				break;
			case 'D':
                        case 'd':
				del(&head);
				break;
			case 's':
                        case 'S':
				show(head);
				break;
                        case 'M':
                        case 'm':
                                modifydata(head);
                                break;
                        
			case 'v':
                        case 'V':
				savefile(head);
				break;
			case 'E':
                        case 'e': 
{
    char choice;

    printf("S/s : Save and exit\n");
    printf("E/e : Exit without saving\n");

    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if(choice == 'S' || choice == 's')
    {
        savefile(head);

        deleteall(&head);

        printf("Program terminated\n");
        exit(0);
    }

   else if(choice == 'E' || choice == 'e')
    {
        deleteall(&head);

        printf("Exiting without saving\n");
        exit(0);
    }
    else
    {
        printf("Invalid choice\n");
    }
}
				break;
			case 'T':
                        case 't':
				sortdata(head);
				break;
			case 'L':
                        case 'l':
				deleteall(&head);
				break;
			case 'R':
                        case 'r':
				reverseprint(head);
				break;
			case 'c':
                        case 'C':
			        c=countnode(head);
                                printf("count node:%d\n",c);
				break;
                        case 'o':
                        case 'O':
                                savefile1(&head);
                                break;
	}
	}
}
