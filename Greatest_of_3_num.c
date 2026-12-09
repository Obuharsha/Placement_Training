#include<stdio.h>
int main(){
    float a,b,c;
    scanf("%f %f %f",&a,&b,&c);
    if(a>b){
        if(a>c){
            printf("A is greatest");
        }
        else{
            printf("C is greatest");
        }
    }
    else{
        if(b>c){
            printf("B is greatest");
        }
        else{
            printf("C is greatest");
        }
    }
}