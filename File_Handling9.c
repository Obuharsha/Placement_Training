#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\data.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0)
        printf("file renamed");
    else
        printf("error in renaming file");
}