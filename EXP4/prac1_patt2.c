/*
Owner : Riti
last updated : 7/09/2026
experiment 4 prac1
outputfile : patt2.out
*/

#include <stdio.h>

int main()
{
	int i,j;
	
	for (i=1;i<=5;i++)
	{
		for (j=1;j<=i;j++)
			printf("%d",j);
		printf("\n");
	}

	return 0;
}
