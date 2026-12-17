#include <stdio.h>
struct Rational
{
	int numerator;
	int denomintor;
};
int CompareRational(struct Rational r1,struct Rational r2)
{
	long long left=(long long)r1.numerator*r2.denomintor;
	long long right=(long long)r2.numerator*r1.denomintor;
	if(left<right)
	{
		return -1;
	}
	else if(left>right)
	{
		return 0;
	}
	else 
	return 1;
}
int main()
{
	struct Rational r1,r2;
	scanf("%d/%d %d/%d",&r1.numerator,&r1.denomintor,&r2.numerator,&r2.denomintor);
	int res=CompareRational(r1,r2);
	if(res<0)
	{
		printf("%d/%d<%d/%d\n",r1.numerator,r1.denomintor,r2.numerator,r2.denomintor);
	}
	else if(res==0)
	{
			printf("%d/%d>%d/%d\n",r1.numerator,r1.denomintor,r2.numerator,r2.denomintor);
	}
	else
	{
			printf("%d/%d=%d/%d\n",r1.numerator,r1.denomintor,r2.numerator,r2.denomintor);
	}
	return 0;
}
