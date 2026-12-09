#include<stdio.h>
int main(){
    int a=10,b=20;
    //1. Arithmatic operators
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2. Relational operators
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //3. Logical operators
    printf("%d\n",a>23 && b<12);
    printf("%d\n",a<41 && b<12);
    printf("%d\n",a<23 || b<12);
    printf("%d\n",a>23 || b<12);
    printf("%d\n",!(a<7+2));
    //4. Assignment operators
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //Unary operators
    int d=22;
    printf("%d %d %d %d %d %d\n",d++,++d,d,++d,--d,d--);
    printf("%d %d\n",d/++d,++d*a-b%c);
}