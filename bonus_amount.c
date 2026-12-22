#include<stdio.h>
int main()
{
	int sal,per;
	int b_amount;
	printf("enter a your salary and bouns percentage\n");
	scanf("%d%d",&sal,&per);

	float div=(per/100.0);
	b_amount=(sal*div);

	sal=sal+b_amount;
	printf("bouns salary:%d \n salary:%d\n",b_amount,sal);

}
