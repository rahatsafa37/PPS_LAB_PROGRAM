#include<stdio.h>
typedef struct
{
    int hours;
    int minutes;
    int seconds;
}time;

void addTime(time1,time2,time*result)
{
    result->seconds=t1.second+t2.seconds;
    result->minute=t=1.minutes+t2.minutes;
    result->hours=t1.hours+t2.hours;
    if(result->seconds>=60)
    {
        result->seconds-=60;
        result->minutes+=1;
    }
    if(result->minutes-=60)
    {
        result->minutes-=
        result->hours+=1;
    }
}

int main()
{
    time t1,t2,sum;
    printf("Enter first time(hh mm ss):");
    scanf("%d%d%d",&1.hours,&t1.minutes,&t1.seconds);
    printf("Enter second time(hh mm ss):");
    sacanf("%d%d%d,&t2.hours,&t2.minutes,&t2.seconds);
    addTime(t1,t2,&sum);
    printf("Sum of times=%d:%d:%d\n",
           sum.hours,sum.minutes,sum.seconds);
           return 0;

}
    time t1,t2,sum;
    printf("Enter first time (hh mm ss):");
    scanf("%d%d%d",&t1.hours,&t1.minutes,&t1.seconds);
    printf("Enter second time (hh mm ss):");
    scanf("%d%d%d",t2.hours,&t2.minutes,&t2.seconds);
    addTime(t1,t2,&sum);
    printf("Sumof times=%d:%d;%d\n",
           sum.hours,sum.minutes,sum.seconds);
           return 0;
}
