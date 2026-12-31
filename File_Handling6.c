#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputs("Hello\n",ptr);
    fputs("Fallen\n",ptr);
    fputs("Crisis\n",ptr);
    printf("Confirmed.");
    fclose(ptr);
}