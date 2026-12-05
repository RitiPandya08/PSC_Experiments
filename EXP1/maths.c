#include<stdio.h>

int main()
{
	int a,b,sum,diff,prod;
	float div;
	a=10; //initially a=50 and b=10
	b=50;
	sum=a+b;
	diff=a-b;
	prod=a*b;
	div=(a*1.0)/b;//a is made into a float value to give correct ans.
	printf("\nA=%d",a);
	printf("\nB=%d",b);
	printf("\nSum=%d",sum);
	printf("\nDifference=%d",diff);
	printf("\nProduct=%d",prod);
	printf("\nDivision=%f\n",div);
	
	return 0;
}
