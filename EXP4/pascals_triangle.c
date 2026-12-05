// pascal's triangle
// output file a.out(default output file)

#include <stdio.h>

int main()
{
	int n,i,j,k;
	//int c=1
	
	printf("Enter no. of rows:");
	scanf("%d",&n);
	
	for (i=1;i<=n;i++)
	{
		for (k=1;k<=(n-i+1);k++)
			printf(" ");
		for (j=1;j<=i;j++)
		{
			printf("%d ",j);
		}
		printf("\n");
	}

	return 0;
}
