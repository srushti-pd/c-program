/*
1
12
123
1234
12345
*/
#include<stdio.h>
void main(){
	int s=1,r,c;
	for(r=s;r<=5;r++)
	{
		for(c=s;c<=r;c++)
		{
			printf("%d",c);

		}
		printf("\n");
	}
}
