#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("Memory not allocated\n");
        return 0;
    }
    for(int i=0;i<n;i++){
        scanf("%d",ptr+i);
    }
    for(int i=0;i<n;i++){
        printf("%d ",*(ptr+i));
    }
    printf("\n");
    *ptr=100;
    printf("%d\n",*ptr);
    free(ptr);
    ptr=NULL;
    if(ptr==NULL){
        printf("Memory not allocated\n");
        printf("%d ",ptr);
        return 0;
    }
    printf("%d\n",*ptr);
}