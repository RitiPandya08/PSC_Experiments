/*Owner : Riti
Dt : 19-08-2026
Last Updated : 19-08-2026
Experiment : Exp 3 - Practice Que 3
Output File : four.out
*/

#include <stdio.h>

int main()
{
	int n1,n2,n3,n4;
	printf("Enter the Number 1:");
	scanf("%d",&n1);
	
	printf("Enter the Number 2:");
	scanf("%d",&n2);
	
	printf("Enter the Number 3:");
	scanf("%d",&n3);
	
	printf("Enter the Number 4:");
	scanf("%d",&n4);
	
	if (n1>n2)
	{
		if (n1>n3 && n1>n4)
		printf("Number 1 is greatest\n");
		else if (n1<n3 && n1<n4)
		{
			if (n3>n4)
			printf("Number 3 is greatest\n");
			else if (n3<n4)
			printf("Number 4 is greatest\n");
			else
			printf("Number 3 and Number 4 are greatest\n");
		}
		else
		printf("Number 1 , Number 3 and Number 4 are greatest\n");
	}
	
	else if(n2>n3)
	{
		if (n2>n1 && n2>n4)
		printf("Number 2 is Greatest\n");
		else if (n2<n1 && n2<n4)
		{
			if (n1>n4)
			printf("Number 1 is Greatest\n");
			else if(n1<n4)
			printf("Number 4 is Greatest\n");
			else
			printf("Number 1 and Number 4 are greatest\n");
		}
		else
		printf("Number 2 , Number 1 and Number 4 are Greatest\n");
	}
	
	else if (n3>n4)
	{
		if (n3>n1 && n3>n2)
		printf("Number 3 is the greatest\n");
		else if (n3<n1 && n3<n2)
		{
			if (n1>n2)
			printf("Number 1 is Greatest\n");
			else if (n1<n2)
			printf("Number 2 is Greatest\n");
			else
			printf("Number 1 and Number 2 are Greatest\n");
		}
		else
		printf("Number 1 , Number 2 and Number 3 are Greatest\n");
	}
	else if (n4>n3)
	{
		if (n4>n1 && n4>n2)
		printf("Number 4 is Greatest\n");
		else if (n4<n1 && n4<n2)
		{
			if (n1>n2)
			printf("Number 1 is Greatest\n");
			else if (n1<n2)
			printf("Number 2 is Greatest\n");
			else
			printf("Number 1 and Number 2 are Greatest\n");
		}
		else
		printf("Number 1 , Number 2 , Number 4 are greatest\n");
	}
	
	else if (n1=n2)
	{
		if (n1>n3 && n1>n4)
		printf("Number 1 and Number 2 are greatest\n");
		else if (n1<n3 && n1<n4)
		{
			if (n3>n4)
			printf("Number 3 is greatest\n");
			else if (n3<n4)
			printf("Number 4 is Greatest\n");
			else
			printf("Number 3 and Number 4 are Greatest\n");
		}
		else
		printf("All numbers are equal\n");
		
	}
	
	
	return 0;
}
