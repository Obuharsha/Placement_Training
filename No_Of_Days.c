//Counting the no. of days in the year, from the 1st date of the year (01-01-yyyy), to the date entered

#include<stdio.h>
int main(){
    int dd,mm,yyyy,total_sum=0;
    scanf("%d %d %d",&dd,&mm,&yyyy);
    switch(mm-1)
    {
        case 12: total_sum+=31;
        case 11: total_sum+=30;
        case 10: total_sum+=31;
        case 9: total_sum+=30;
        case 8: total_sum+=31;
        case 07: total_sum+=31;
        case 06: total_sum+=30;
        case 05: total_sum+=31;
        case 04: total_sum+=30;
        case 03: total_sum+=31;
        case 02: total_sum+=28;
        case 01: total_sum+=31;
        case 00: total_sum+=0;
    }
    printf("%d",total_sum+dd);
}