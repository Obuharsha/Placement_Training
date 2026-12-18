/*

Fibonacci Series used to solve a pattern finding kind of question that involves 2 numbers. 1st number indicates the number whose
multiples must be found and the 2nd number indicates the number of multiples of the 1st number to be found. 

*/

#include<stdio.h>
int main(){
    int num1,num2,cnt=0;
    scanf("%d %d",&num1,&num2);
    int fir=0,sec=1,sum=0;
    for(int itr=1;;itr++){
        sum=fir+sec;
        fir=sec;
        sec=sum;
        if(fir%num1==0){
            cnt++;
            if(cnt==num2){
                printf("%d",itr);
                break;
            }
        }
    }
    return 0;
}