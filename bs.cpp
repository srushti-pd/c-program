#include<stdio.h>
void Main()
{
//	//array should be sorted
//	//binary search
//	int arr[3]={1,3,5};
//	int s=0,e=1,f=0;
//	
//	int item=3;
//	int mid==s+e/2;
//	while(s<=e)
//	{
//		if
//	}

int a[5]={10,20,30,40,50};
int size=sizeof(a)/sizeof(a[0]);

int lr=0,up=4,mid,element,f=0;
printf("Enter searching element");
scanf("%d"&element);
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
		lr=mid-1;
	}
}
if(f==1)
{
	printf("element found");
}
else
{
	printf("element not found");
}
}
