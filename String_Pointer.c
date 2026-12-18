#include<stdio.h>
#include<string.h>
int main(){
    char name[]="Voldemort";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c",*(ptr+i));
    }
    printf("\n");

    //find string length wihtout using strlen
    char skz[]="Stay";
    int i=0;
    while(skz[i]!='\0'){
        i++;
    }
    printf("%d",i);
}