#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next, *prev;
};

struct Node *head = NULL;

void insert_beg(int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    newNode->prev = NULL;

    if(head != NULL){
        head->prev = newNode;
    }

    head = newNode;
}

void insert_end(int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL){
        newNode->prev = NULL;
        head = newNode;
    }
    else{
        struct Node *temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->prev = temp;
    }
}

void delete_beg(){
    if(head == NULL){
        printf("List is Empty\n");
        return;
    }

    struct Node *temp = head;

    if(head->next == NULL){
        head = NULL;
    }
    else{
        head = head->next;
        head->prev = NULL;
    }

    free(temp);
}

void delete_end(){
    if(head == NULL){
        printf("List is Empty\n");
        return;
    }

    struct Node *temp = head;

    if(head->next == NULL){
        head = NULL;
        free(temp);
        return;
    }

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->prev->next = NULL;
    free(temp);
}

void reverse(){
    struct Node *temp = NULL;
    struct Node *current = head;

    if(head == NULL){
        printf("List is Empty\n");
        return;
    }

    while(current != NULL){
        
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;

        
        current = current->prev;
    }

    // update head
    if(temp != NULL){
        head = temp->prev;
    }
}

void display(){
    struct Node *temp = head;
    while(temp != NULL){
        printf("%d", temp->data);
        if(temp->next != NULL)
            printf("<->");
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    insert_beg(10);
    insert_beg(20);
    insert_end(30);
    insert_end(40);

    display();

    reverse();

    display();

    return 0;
}