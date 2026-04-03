#include<stdio.h>
void Main()
{
int a[5]={10,20,30,40,50};
int size=sizeof(a)/sizeof(a[0]);

int lr=0,up=4,mid,element,f=0;
printf("Enter searching element");
scanf("%d",&element);
while(lr<=up)
{
	mid=lr+(up-lr)/2;
	if(a[mid]==element)
	{
		f=1;
		break;
		
	}
	if(a[mid]<element)
	{
		lr=mid+1;
	}
	else
	{
		up=mid-1;
	}
}
if(f==1)
{
	printf("element found at %d",mid);
	exit(0);
}
else
{
	printf("element not found");
}
}

