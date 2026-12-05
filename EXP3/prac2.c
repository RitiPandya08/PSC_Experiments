/*Owner:Riti
Date:12/8/2026
last updated:12/8/2026
exp:EXP3 ,Prac1
output file:oddeven.out
*/

#include <stdio.h>

int main()
{
	int n;
	printf("Enter any Number:");
	scanf("%d",&n);
	if (n>0)
	{
		printf("The number entered is positive\n");
	}
	else if (n<0)
	{
		printf("The number entered is negative\n");
	}
	else
	{
		printf("The number entered is zero\n");
	}
	
	return 0;
}
