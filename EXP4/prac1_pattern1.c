/*
Owner : Riti
last updated : 7/09/2026
experiment 4 prac1
outputfile : patt1.out
*/


#include <stdio.h>

int main()
{
	int n=5,i,j;
	
	for (i=1;i<=n;i++)
	{
		for (j=1;j<=i;j++)
			printf("*");
		
		printf("\n");
	}
	
	return 0;
}
