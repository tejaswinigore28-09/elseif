#include<stdio.h>
#include<conio.h>
void main()
{
	int age;
	clrscr();
	printf("Enter age:");
	scanf("%d",&age);
	if(age>18)
	{
	printf("adult\n");
	}
	else if(age>13 && age <18)
	{
	printf("not adult\n");
	}
	else{
	printf("child\n");
	}
	getch();
}