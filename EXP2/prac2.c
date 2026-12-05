/*Owner:Riti
Roll no. : It086
Last updated on:12-8-2026
Lab no.:SW5
Date:5-8-2026
Practical:EXP2 - P2
Output file:days.out
*/

#include<stdio.h>

int main()
{
	int tot,month,year,days,od; //od=original days
	
	tot=1000;
	od=tot;
	year=tot/365;
	tot=tot-(365*year); // or tot=tot%365
	month=tot/30;
	tot=tot-(30*month); // or tot=tot%30 
	days=tot;
	
	
	 
	printf("\nEach month is of 30 days.");
	printf("\nTotal number of days=%d",od);
	printf("\nNo.of year,month,days for given total days=");
	printf("\"%d year",year);
	printf("-%d months",month);
	printf("-%d days\"\n",days);
	
	return 0;
	
}
