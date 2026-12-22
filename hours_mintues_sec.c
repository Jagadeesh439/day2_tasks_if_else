#include<stdio.h>
int main()
{
	int sec,h,m,s,rem;
	printf("enter a seconds\n");
	scanf("%d",&sec);
	h=sec/3600;
	rem=sec%3600;
	m=rem/60;
	s=rem%60;

	printf("hours:mintues:seconds =%d:%d:%d\n",h,m,s);
}

