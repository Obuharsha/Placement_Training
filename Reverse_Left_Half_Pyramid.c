#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=n-1,o=n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            printf("  ");
        }
        for(int k=1;k<=o;k++){
            printf("* ");
        }
        m++;
        o--;
        printf("\n");
    }
}