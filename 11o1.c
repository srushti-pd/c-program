/*
*****
****
***
**
*
*/

#include<stdio.h>
void main()
{
	int a=1,r,c;
	for(r=5;r>=a;r--)
	{
		for (c=1;c<=r;c++)
		{
			printf("*");
		}
		printf("\n");
	}
}
