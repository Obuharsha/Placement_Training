#include<stdio.h>
int main(){
    //ternary operator
    int a=9;
    printf("Ternary Operator\n");
    (a%2==0)?printf("Even\n"):printf("Odd\n");
    int b=20;
    (a>b)?printf("%d is greater\n",a):printf("%d is greater\n",b);
    printf("\n");
    
    //bit-wise operators
    int c=30;
    int d=89;
    int e=234;
    printf("Bit-wise And\n");
    printf("%d\n",c & d);
    printf("Bit-wise Or\n");
    printf("%d\n",c | d);
    printf("Bit-wise Not\n");
    printf("%d\n",c ^ d);
    printf("Bit-wise Left Shift\n");
    printf("%d\n",e << 3);
    int f=120;
    printf("Bit-wise Right Shift\n");
    printf("%d\n",f >> 2);
}