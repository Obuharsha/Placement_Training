#include<stdio.h>
#include<stdbool.h>
int queue[100];
int front=-1;
int rear=-1;
bool isFull(int n){
    return rear==n-1;
}
void enqueue(int data,int n){
    if(isFull(n)){
        printf("Queue is full");
        return;
    }
    if(front==-1){
        front++;
    }
    rear++;
    queue[rear]=data;
}
bool isEmpty(){
    return front==-1;
}
int dequeue(){
    if(isEmpty()){
        printf("Queue is empty");
        return 0;
    }
    int temp=queue[front];
    front++;
    return temp;
}
int peek(){
    return queue[front];
}
void display(){
    for(int i=front;i<=rear;i++){
        printf("%d ",queue[i]);
    }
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
    printf("\n1st dequeued element is %d\n",dequeue());
    printf("2nd dequeued element is %d\n",dequeue());
    printf("Peek element after dequeue is %d\n",peek());
    display();
}