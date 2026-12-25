#include <stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;


Node* createNode(int value){
    Node* newNode= (Node*)malloc(sizeof(Node));
    if(newNode==NULL){
        return NULL;
    }
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
}

Node* insertAtHead(Node** head,int value){
    Node* newNode= (Node*)malloc(sizeof(Node));
    newNode->next=*head;
    *head=newNode;
}

Node* insertAtTail(Node** head, int value){
    Node* newNode= createNode(value);
    if(*head ==NULL){
        *head= newNode;
        return;
    }
    Node* tmp=*head;
    while(tmp->next!=NULL){
        tmp=tmp->next;

    }
    tmp->next=newNode;
}

int main(){
}