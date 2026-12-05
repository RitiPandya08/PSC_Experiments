/*Owner : Riti
Date:19/08/2026
Last updated : 19/08/2026
Experiment: Exp 3 - Practice question
Output file: age.out
*/

#include <stdio.h>

int main()
{
	int age;
	printf("Enter your age:");
	scanf("%d",&age);
	if (age>=16 && age<18)
	{
		printf("You are eligible for a learning license\n");
	}
	else if (age>=18 && age<=90)
	{
		printf("You are eligible for a driving license\n");
	}
	else if (age>0 && age<16)
	{
		printf("You are not eligible for a learning or a driving license\n");
	}
	else if (age>=90 && age<=100)
	{
		printf("You are eligible for a driving license but it is not recommended to drive\n");
	}
	
	else
	{
		printf("Please Enter Appropriate Age...\n");
	}
	
	return 0;
} 
