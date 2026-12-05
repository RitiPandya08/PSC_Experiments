/*Owner : Riti
Dt : 19-08-2026
Last Updated : 19-08-2026
Experiment : Exp 3 - Practice Que 2
Output File : two.out
*/

#include <stdio.h>

int main()
{
	int n1,n2;
	printf("Enter 1st Number:");
	scanf("%d",&n1);
	printf("Enter 2nd Number:");
	scanf("%d",&n2);
	if (n1>n2)
	{
		printf("The First Number Entered is greater\n");
	}
	
	else if (n2>n1)
	{
		printf("The Second Number Entered is greater\n");
	}
	
	else
	{
		printf("Both Numbers entered are equal\n");
	}
	
	return 0;
}
