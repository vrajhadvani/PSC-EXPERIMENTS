#include <stdio.h>
int main ()
{
    int year,month,day,total_day=10000;
    int original_day=total_day;

 // calculation of days,month,year
    year=total_day/365;
    total_day=total_day%365;
    month=total_day/30;
    total_day=total_day%30;
    day=total_day;

// printing the calculated data 
    printf("%d days equal to \n",original_day);
    printf("year = %d \n",year);
    printf("month = %d \n",month);
    printf("days = %d \n",day);
    return 0;

}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */