#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3){
    struct student *ptr=&s3;
    ptr->id=103;
    strcpy(ptr->name,"Ron");
    printf("%d %s\n",ptr->id,ptr->name);
}
void display(struct student s2){
    s2.id=102;
    strcpy(s2.name,"Hermione");
    printf("%d %s\n",s2.id,s2.name);
}

int main(){
    //structure pointer
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"Harry");
    ptr->cgpa=9.3;
    ptr->grade='A';
    printf("%d %s %.1f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);

    //function passing
    struct student s2;
    display(s2);

    //function passing using pointer
    struct student s3;
    print(s3);
}