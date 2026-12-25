#include <stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];

int front=-1;
int rear=-1;

void enqueue(int value){
    if(rear==MAX-1){
        return;
    }
    if(front==-1 && rear==-1){
        front=0;
        rear=0;
    }else{
        rear++;
    }
    queue[rear]=value;
}

int dequeue(){
    if(front==-1){
        return -1;
    }
    int value=queue[front];
    if(front==rear){
        front=-1;
        rear=-1;
    }else{
        front++;
    }
    return value;
}

int isEmpty(){
    return front==-1;
}
int isFull(){
    return rear==MAX-1;
}

void display(){
    if(isEmpty()){
        return;
    }
    for(int i=front;i<=rear;i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();
    dequeue();
    display();
}