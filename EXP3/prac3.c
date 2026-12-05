/*Owner:Riti
Date:12/8/2026
last updated:12/8/2026
exp:EXP3 ,Prac3
output file:grade.out
*/

#include <stdio.h>

int main()
{
	float m; //m=marks of student
	printf("Enter marks of student:");
	scanf("%f",&m);
	if (m>80)
	{
		printf("The student has scored 'A' Grade\n");
	}
	else if (m>=61 && m<=80) //as written in python 61<=m<=80
	{
		printf("The student has scored 'B' Grade\n");
	}
	else if (m>=51 && m<=60)
	{
		printf("The student has scored 'C' Grade\n");
	}
	else if (m>=41 && m<=50)
	{
		printf("The student has scored 'D' Grade\n");
	}
	else if (m>=35 && m<=40) // && = 'AND'
	{
		printf("The student has scored 'E' Grade\n");
	}
	else
	{
		printf("The student has scored 'F' Grade\n");
	}
	
	return 0;
}
