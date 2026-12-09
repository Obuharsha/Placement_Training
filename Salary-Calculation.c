#include<stdio.h>
int main(){
    
    float salary,years,bonus;
    scanf("%f",&salary);
    scanf("%f",&years);
    if(years>10){
        bonus=salary*0.20;
    }
    else if(years>=5 && years<=10){
        bonus=salary*0.10;
    }
    else if(years>=1 && years<5){
        bonus=salary*0.05;
    }
    else if(years<1){
        printf("\nJust a few months ahead! Your bonus is right around the corner! (^_^)\n");
    }
    float final_salary=salary+bonus;
    printf("\n-----Employee Salary Detials-----\n");
    printf("Basic Salary: %.2f\n",salary);
    printf("Bonus amount: %.2f\n",bonus);
    printf("Final Salary: %.2f\n",final_salary);
}