#include<stdio.h>
void print(int n){
    if(n==0)
    return;
    printf("* ");
    print(n-1);
}
void printstar(int n){
    if(n==0)
    return;
    print(n);
    printf("\n");
    printstar(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    printstar(n);
}