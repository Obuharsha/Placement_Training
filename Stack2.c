#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
int arr[100];
int top=-1;
bool isFull(int n){
    return top==n-1;
}
bool isEmpty(){
    return top==-1;
}
int peek(){
    return arr[top];
}
int pop(){
    if(isEmpty()){
        printf("Stack Underflow\n");
        return 0;
    }
    top--;
}
void display(){
    int temp=top;
    while(temp!=-1){
        printf("%d ",arr[temp]);
        temp--;
    }
}
void push(int data,int n){
    if(isFull(n)){
        printf("Stack Overflow\n");
        return;
    }
    top++;
    arr[top]=data;
}
void main(){
    int n,data,choice;
    scanf("%d",&n);
    while(1){
        scanf("%d",&choice);
        switch(choice){
            case 1: 
            scanf("%d",&data);
            push(data,n);
            break;
            case 2: pop();
            break;
            case 3: peek();
            break;
            case 4: display();
            break;
            case 5: exit(0);
            default: printf("Invalid choice");
        }
    }
}