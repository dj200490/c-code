#include <stdio.h>
#include <math.h>
int main()
{
	double a,b,c;
	double s,area,perimeter;
	scanf("%lf %lf %lf",&a,&b,&c);
	if(a+b>c&&a+c>b&&b+c>a)
	{
		perimeter=a+b+c;
		s=perimeter/2.0;
		area=sqrt(s*(s-a)*(s-b)*(s-c));
		printf("Enter 3 sides of the triangle:area=%.2f;perimeter=%.2f\n",area,perimeter);
		
	}
	else
	{
		printf("Enter 3 sides of the triangle:These sides do not correspond to a valid triangle\n");
	}
	return 0;
	
}
