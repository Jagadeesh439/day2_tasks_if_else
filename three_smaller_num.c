#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a numbers\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a<b&&a<c)
		printf("a is smaller\n");
	else if(b<a&&b<c)
		printf("b is smaller number\n");
	else if(c<b&&c<a)
		printf("c is smaller number\n");
	else
		printf("not valid input\n");
         	//printf("this is \n");
	        //printf("tjbjcbj\n");
}
