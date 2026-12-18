#include<stdio.h>
int main(){
    // int a=2,b=0,c;
    // a = !(c=c==c) && ++b;
    // c+=(a + b++);
    // printf("%d %d %d\n",&a,&b,&c);
    
    // for(int i=7;i!=0;i--){                   Solution: Infinite loop: 7 5 3 1 -1 -3 -5 -7 -9...
    //     printf("%d",i--)
    // }

    int arr[5]={1,2,3,4,5};
    printf("%d\n",arr);
    printf("%d\n",&arr[0]);
} 