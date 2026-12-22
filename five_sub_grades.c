#include<stdio.h>
int main()
{

	int marks[6],i,sum=0;
	float per;
	printf("enter a marks of 5 subjects\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&marks[i]);

	}
	for(i=0;i<5;i++)
	{
		sum=sum+marks[i];

	}

	per=((sum/500.0)*100);
	printf("percentge:%f\n",per);
	if(per>=80.0)
		printf("grade A\n");
	else if(per>=60.0 && per<80.0)
		printf("garde B\n");
	else if(per>=40.0&&per<60.0)
		printf("garde C\n");
	else if(per<=40.0)
		printf("garde is F(FAIL)\n");
	else
		printf("not valid input\n");
}
