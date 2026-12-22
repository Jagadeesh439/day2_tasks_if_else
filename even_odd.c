#include<stdio.h>
int main()
{
	int num;
	printf("enter a number for checking even or odd\n");
	scanf("%d",&num);
	if(num==0)
	{

		printf("number is zero\n");
		return 1;
	}
	if(((num%2)==0))
		printf("this number is even number\n");
	else
		printf("this number is odd number\n");

}
