#include<stdio.h>
void main(){
	int marks[2][4]={{10,20,30,40},{11,12,13,14}};
	int i,j;
	for(i=0;i<2;i++)
	{
		for(j=0;j<4;j++)
		{
//			printf("Marks of %d,%d are %d\n",i,j,marks[i][j]);
			printf("%d",marks[i][j]);
			
		}
		printf(" \n");
	}
}
