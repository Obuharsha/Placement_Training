//#include<stdio.h>
// #include<string.h>
// int main()
// {
//     printf("Hello World");
// }

#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;
void LinkedListCreate(int data){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        tail=newnode;
    }
    else{
        tail->next=newnode;
        tail=newnode;
    }
}
int middleNode() {
    struct node *slow=head;
    struct node *fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow->data;
}
void LinkedListTraversal(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        LinkedListCreate(data);
    }
    LinkedListTraversal();
    printf("\n");
    middleNode();
    LinkedListTraversal();
    return 0;
}