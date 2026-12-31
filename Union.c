#include<stdio.h>
struct student{
    int id;
    float cgpa;
    char grade;
};
union employee{
    int data;
    float salary;
};
int main(){
    struct student s1;
    printf("%d\n",sizeof(s1));
    union employee e1;
    printf("%d",sizeof(e1));
}