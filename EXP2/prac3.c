/*Owner:Riti
Last updated on:12-8-2026
Lab no.:SW5
Date:5-8-2026
Practical:EXP2 - P3
Output file:time.out
*/

#include<stdio.h>

int main()
{
	int time,hr,min,sec,ot;
	
	time=3650;
	ot=time;
	hr=time/3600;
	time=time%3600;
	min=time/60;
	sec=time%60;
	
	
	printf("\nTotal time given=\"%d\"",ot);
	printf("\nThe given total time in HOUR:MIN:SEC=");
	printf("\"%d:",hr);
	printf("%d:",min);
	printf("%d\"\n",sec);
	
	return 0;
	
}
