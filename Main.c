#include<stdio.h>
// #include<string.h>
// int main()
// {
//     printf("Hello World");
// }
int main(){
    char a[5]="(^_^)";
    char b[5]="(-_-)";
    for(int i=0;i<5;i++){
        if(a[i]==b[i]){
            printf("%s\n",a);
        }
        else{
            printf("%s\n",b);
        }
    }
}