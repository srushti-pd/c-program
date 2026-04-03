#include<stdio.h>
void main()
{
	int age [5],i;
	for(i=0;i<5;i++)
	{
		printf("The age of students are %d\n",i);
		scanf("%d",&age);
	}
	for(i=0;i<5;i++)
	{
		printf("The age of students are %d\n",i,age[i]);
	}
	
}
