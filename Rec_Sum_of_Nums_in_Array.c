#include <stdio.h>
int SumOfArray(int arr[],int n){
    if(n==0)
    return 0;
    return arr[n-1]+SumOfArray(arr,n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("%d",SumOfArray(arr,n));
}