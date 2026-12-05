/*Owner : Riti
Batch : F2
Last Updated : 12/8/2026
Date : 12/8/2026
Practical : EXP2-Prac3 , updated version
Output file :a.out
*/

#include<stdio.h>

int main()
{
	int ts,y,m,d,hr,min,sec,os; // ts=total sec , os=originally given seconds
	
	ts=100000000;
	os=ts;
	//no. of year
	y=ts/(31557600);//3600*24*30*365
	ts=ts-(31557600*y);
	//no. of month
	m=ts/(3600*24*30);
	ts=ts-(3600*24*30*m);
	//no. of days
	d=ts/(3600*24);
	ts=ts%(3600*24);
	//no. of hour
	hr=ts/3600;
	ts=ts%3600;
	//no. of min
	min=ts/60;
	ts=ts%60;
	//no. of sec
	sec=ts;
	
	printf("\nTotal no . of sec:%d",os);
	printf("\nGiven seconds in year,month,days,hour,min,sec : %d year , %d months , %d days , %d hours , %d minutes , %d seconds\n",y,m,d,hr,min,sec);
	
	return 0;
	
		
}
