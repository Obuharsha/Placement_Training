#include <stdio.h>
int NumOfDigits(int n,int count){
    if(n==0)
    return count;
    NumOfDigits(n/10,count+1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d ",NumOfDigits(n,0));
}