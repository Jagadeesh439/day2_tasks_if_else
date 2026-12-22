#include<stdio.h>
int main()
{
	int a,b;
	printf("enter a number of a and b\n");
	scanf("%d%d",&a,&b);
	if(a<b)
		printf("a is smaller than b\n");
	else if(b<a)
		printf("b is smaller than a\n");
}
