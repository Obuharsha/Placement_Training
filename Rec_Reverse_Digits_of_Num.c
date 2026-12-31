#include <stdio.h>
int ReverseNum(int n,int rev){
    if(n==0)
    return rev;
    return ReverseNum((n/10),rev*10+(n%10));     //rev=rev*10+rem
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d ",ReverseNum(n,0));
}