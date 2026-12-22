#include<stdio.h>
int main()

{
	int length,width,a,p;
	printf("enter a length and width\n");
	scanf("%d%d",&length,&width);
	a=length*width;
	p=2*(length+width);
	printf("area:%d cm square\n perimeter:%d cm\n",a,p);
}
