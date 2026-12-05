/* Owner  : Riti
last updated : 14-09-2026
exp4 prac4
output file : a.out
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
	int c;
	int blanks=0,tabs=0,newlines=0,alpha=0,digit=0,punct=0;
	
	printf("Enter Text:");
	while ((c=getchar())!=EOF) //while loop can also be written as while(c=getchar()) c=getchar() is an assignment statement so it can never return False ;always return True
	{
		if (c==' ')
			blanks++;
		else if (c=='\t')
			tabs++;
		else if (c=='\n')
			newlines++;
		else if (isalpha(c))
			alpha++;
		else if (isdigit(c))
			digit++;
		else if (ispunct(c))
			punct++;
	
	}
	
	printf("\n\t---Character Count---\t\n");
	printf("Blank spaces:%d\n",blanks);
	printf("Tab spaces : %d\n",tabs);
	printf("New lines:%d\n",newlines);
	printf("Alphabets:%d\n",alpha);
	printf("Digits:%d\n",digit);
	printf("Punctuations:%d\n",punct);
	
	
	return 0;
} 
