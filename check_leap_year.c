#include<stdio.h>
int main()
{
	unsigned int year;
	printf("enter a leap year\n");
	scanf("%u",&year);
	if(((year%4)==0&&(year%100)!=0)||((year%400)==0))
		printf("its leap year\n");
	else
		printf("its not a leap year\n");


}
