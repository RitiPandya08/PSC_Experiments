/*Owner : Riti
last updated : 7/9/2026
experiment 4 prac 2
output file factorial.out
*/

#include <stdio.h>

int main()
{
	int n,i;
	unsigned long factorial=1;
	
	printf("Enter any positive number:");
	scanf("%d",&n);
	
	if (n<0)
		printf("Factorial of a negative number does not exist\n");
	else
	{
		for (i=1;i<=n;i++)
			factorial=factorial*i;
		printf("Factorial of %d is %lu\n",n,factorial);
	
	}

	return 0;
}
