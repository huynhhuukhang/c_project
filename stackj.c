#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int stack[MAX];
int top=-1;

void push(int value){
    if(top==MAX-1){
        printf("Stack is full");
        return;
    }
    top++;
    stack[top]=value;
}


int pop(){
    if(top ==-1){
        return -1;
    }
    int value=stack[top];
    top--;
    return value;
}

void display(){
    if(top==-1){
        return;
    }
    for(int i=top;i>=0;i--){
        printf("%d\n", stack[i]);
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    display();
    pop();
    printf("sau khi xoa phan tu tren cung\n");
    display();
    return 0;
}