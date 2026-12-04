#include <stdio.h>
int main ()
{
    int second,hour,minutes,total_time=85000,original_time;
     original_time=total_time;

 // calculation of days,month,year
    hour=total_time/3600;
    total_time=total_time%3600;
    minutes=total_time/60;
    total_time=total_time%60;
    second=total_time;

// printing the calculated data 
    printf("%d days equal to \n",original_time);
    printf("year = %d \n",hour);
    printf("month = %d \n",minutes);
    printf("days = %d \n",second);
    return 0;

}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */