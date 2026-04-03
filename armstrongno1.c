//program for Armstrong Number
//153  1*1*1 + 5*5*5+ 3*3*3
//that number and its addition is same than it is armstrong number
#include<stdio.h>
int main()
{  
	int n,c,r,arm=0;
	printf("Enter Any Number");
	scanf("%d",&n);\
	c=n;
	while(n>0)
	{
		r=n%10;
		arm=(r*r*r)+arm;
		n=n/10;
	}
	if(c==arm)
	printf("armstrong number");
	else
	printf("not armstrong number");
	return 0;	
	}
