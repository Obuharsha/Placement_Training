#include<stdio.h>
int main(){
    int a=10;
    int *p=&a;
    printf("%d\n",a);     //value of a (here, 10)
    printf("%p\n",p);     //value of p, i.e., address of a (eg. 1000)
    printf("%p\n",&p);    //address of p (eg. 2000)
    printf("%d\n",*p);    //value of the address which is stored in p i.e., value of 1000 -> 10
    *p=100;               //updation of value of a using poointer p
    printf("%d\n",a);     //value of a after updation i.e., initially, a=10, after updation using p (*p=100), now a=100
    int **q=&p;           //double pointer - stores the value in the address of the pointer p
    printf("%p\n",q);     //value of p, i.e., address of p
    printf("%d\n",**q);   //value of the address which is stored in q and by exteni.e., value of 1000 -> 10
}
