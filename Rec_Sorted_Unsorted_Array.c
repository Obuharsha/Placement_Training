#include <stdio.h>
int Sorted(int arr[],int n){
    if(n==0)
    return 1;
    if(arr[n-1]>arr[n])
    return 0;
    Sorted(arr,n-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    if(Sorted(arr,n-1))
    printf("sorted");
    else
    printf("unsorted");
}