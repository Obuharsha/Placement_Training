#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;
void create(int data){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        tail=newnode;
    }
    else{
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
}
void InsertAtPosition(int val,int pos){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(pos==1){
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
        return;
    }
    struct node *temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;
}
bool search_and_delete(int search){
    struct node *temp=head;
    int pos=0;
    bool flag=false;
    while(temp!=NULL){
        if(temp->data==search){
            flag=true;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==false){
        return false;
    }
    if(pos==0){
        head=head->next;
        head->prev=NULL;
        return true;
    }
    if(temp->next==NULL){
        temp->prev->next=NULL;
        free(temp);
        return true;
    }
    temp=temp->prev;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    return true;
}
void traversal(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main(){
    int n,data;
    int val,pos;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        create(data);
    }
    traversal();
    printf("\n");
    scanf("%d %d",&val,&pos);
    InsertAtPosition(val,pos);
    traversal();
    printf("\n");
    int search;
    scanf("%d",&search);
    if(search_and_delete(search)){
        traversal();
    }
    else{
        printf("Not Found.");
    }
}