#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *front=NULL;
struct node *rear=NULL;
void enqueue(int data,int n){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(front==NULL){
        front=newnode;
        rear=newnode;
    }
    else{
        rear->next=newnode;
        rear=newnode;
    }
}
void display(){
    struct node *temp=front;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int peek(){
    return front->data;
}
int dequeue(){
    struct node *temp=front;
    int data=temp->data;
    front=front->next;
    free(temp);
    return data;
}
int main(){
    int n,data;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        enqueue(data,n);
    }
    printf("The queue elements are: \n");
    display();
    printf("\nDequeued element is %d\n",dequeue());
    printf("Peek element after dequeue is %d\n",peek());
    display();
}