#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a numbers\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b&&a>c)
		printf("a is bigger\n");
	else if(b>a&&b>c)
		printf("b is bigger\n");
	else if(c>b&&c>a)
		printf("c is bigger\n");
	else
		printf("not valid input\n");
}
