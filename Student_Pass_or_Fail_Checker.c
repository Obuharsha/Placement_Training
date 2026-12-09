#include<stdio.h>
int main(){
    float mark1,mark2;
    scanf("%f %f",&mark1,&mark2);
    if(mark1>=35){
        if(mark2>=35){
            printf("Pass");
        }
        else{
            printf("Fail");
        }
    }
    else{
        printf("Fail");
    }
}
