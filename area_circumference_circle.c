#include<stdio.h>
#include<math.h>
#define PI 3.14159
int main()
{
	int radius;
	float a,c;
	printf("enter a radius\n");
	scanf("%d",&radius);

	c=(2*(PI*radius));

	a=(radius*radius)/(4*PI);

	printf("circumference :%f\n Area:%f\n",c,a);


}
