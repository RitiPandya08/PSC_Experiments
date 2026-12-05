/*Owner : Riti
last updated : 7/9/2026
experiment 4 prac 3
output file fibb.out
*/

#include <stdio.h>

void main()
{
	int n,i,t1=0,t2=1,t3;
	
	printf("Enter no. of terms:");
	scanf("%d",&n);
	
	printf("---Fibonacci Series---\n");
	printf("%d\n%d\n",t1,t2);
	for (i=0;i<(n-2);i++)
	{
		t3=t1+t2;
		printf("%d\n",t3);
		t1=t2;
		t2=t3;
	
	}


}
