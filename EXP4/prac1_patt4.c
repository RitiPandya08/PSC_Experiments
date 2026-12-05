/*
Owner : Riti
last updated : 7/09/2026
experiment 4 prac1
outputfile : patt4.out
*/

#include <stdio.h>

int main()
{
	int i,j,k;
	for (i=1;i<=5;i++)
	{
		for (k=1;k<=(5-i+1);k++)
			printf(" ");
		for (j=1;j<=i;j++)
			printf("%d",i);
		
		printf("\n");
	}


	return 0;
}
