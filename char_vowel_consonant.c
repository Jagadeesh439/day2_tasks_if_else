#include<stdio.h>
int main()
{
	char ch;
	printf("enter a charcter check vowel or constant\n");
	ch=getc(stdin);
	if(ch=='a' || ch=='e' || ch=='i' ||ch=='o' ||ch=='u'|| ch=='A'||ch=='E' ||ch=='O'||ch=='I'||ch=='U')
		printf("given charcter is vowel\n");
	else
		printf("given charcter is constnant\n");
}
