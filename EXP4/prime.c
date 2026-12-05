/*Owner : Riti
last updated : 7/9/2026
experiment 4 prac 5
output file prime.out
*/

#include <stdio.h>

int main()
{
	int n,i,flag=0;
	
	printf("Enter Any Number:");
	scanf("%d",&n);
	printf("Checking whether number is prime...\n");
	
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			flag=1;
			break;
		}	
	}
	
	if (flag==1)
		printf("Number %d is not prime\n",n);
	else
		printf("Number %d is prime\n",n);
	return 0;
}
