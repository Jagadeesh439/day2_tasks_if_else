#include<stdio.h>
int main()
{
	int num;
	printf("enter a number\n");
	scanf("%d",&num);
	if(num<0)
		printf("number is a negative number %d\n",num);
	else if(num>0)
		printf("number is a postive number %d\n",num);
	else
		printf("number is a zero %d\n",num);
}
