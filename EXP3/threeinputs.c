/*Owner : Riti
Dt : 19-08-2026
Last Updated : 19-08-2026
Experiment : Exp 3 - Practice Que 2
Output File : three.out
*/

#include <stdio.h>

int main()
{
	int n1,n2,n3;
	printf("Enter Number 1:");
	scanf("%d",&n1);
	
	printf("Enter Number 2:");
	scanf("%d",&n2);
	
	printf("Enter Number 3:");
	scanf("%d",&n3);
	
	if (n1>n2)
	{
		if (n1>n3)
		{
			printf("Number 1 is greatest\n");
		}
		else if (n3>n1)
		{
			printf("Number 2 is greatest\n");
		}
		else
		{
			printf("Number 1 and Number 3 are Greatest\n");
		}
	}
	
	else if (n2>n3)
	{
		if (n2>n1)
		{
			printf("Number 2 is Greater\n");
		}
		else if (n1>n2)
		{
			printf("Number 1 is greater\n");
		}
		else
		{
			printf("Number1 and Number 2 are greatest\n");
		}
	}
	
	else if (n3>n1)
	{
		if (n3>n2)
		printf("Number 3 is Greatest\n");
		else if(n2>n3)
		printf("Number 2 is Greatest\n");
		else
		printf("Number 2 and Number 3 are Greatest\n");
	}
	
	else   // n1=n2
	{
		if (n1>n3)
		printf("Number 1 and Number 2 are Greatest\n");
		else if (n1<n3)
		printf("Number 3 is Greatest\n");
		else
		printf("All Three Numbers Are Equal\n");
	}
	
	return 0;
}
