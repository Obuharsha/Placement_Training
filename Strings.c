#include<stdio.h>
#include<string.h>
int main(){
    //string declaration
    char name[20]="Rykxia";
    char name1[]="Haelyn";
    char name2[]={'C','r','y','s','t','a','l','\0'};
    printf("%s \n",name);
    printf("%s \n",name1);
    printf("%s \n",name2);

    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);

    //string functions
    char hooked[30]="Why Don't We";
    printf("%d\n",strlen(hooked));
    char a[20]="Rihanna";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="We're beautiful ";
    char d[30]="like diamonds in the sky";
    strcat(c,d);
    printf("%s\n",c);
    char m[20]="Lana";
    char n[20]="Lana";
    printf("%d\n",strcmp(m,n));
    char p[20]="Bloody Hell";
    strrev(p);
    printf("%s",p);

    //ASCII
    char ch;
    scanf("%d",&ch);
    printf("%c\n",ch);
    char caps='A';
    caps=caps+32;
    printf("%c",ch);
}