#include<stdio.h>

#define MAX 100

int stack[MAX] ;

int top1 = -1;
int top2= MAX ;

void push(int n,int x);
void pop(int n);
void peep(int n);
void display(int n);

int main(){
     
    int n,num,choice,pos;
   
    do {
        printf("\n ------------------------------------\n");
        printf("|          STACK MENU                |\n");
        printf("|             1. PUSH                |\n");
        printf("|             2. POP                 |\n");
        printf("|             3. PEEP                |\n");
        printf("|             4. DISPLAY             |\n");
        printf("|             5. EXIT                |\n");
        printf(" ------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter 1 or 2 to work on either stacks\n");
                scanf("%d",&n);
                printf("Enter element to push: ");
                scanf("%d", &num);
                push(n,num);
                break;

            case 2:
                printf("Enter 1 or 2 to work on either stacks\n");
                scanf("%d",&n);
                pop(n);
                break;

            case 3:
                printf("Enter 1 or 2 to work on either stacks\n");
                scanf("%d",&n);
                peep(n);
                break;

           

            case 4:
                printf("Enter 1 or 2 to work on either stacks\n");
                scanf("%d",&n);
                display(n);
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}
     

/* DISPLAY operation */
void display(int n) {
    if(n==1 && top1 == -1) {
        printf("Stack is empty.\n");
        return;
    }
   
    else if(n==2 && top2==MAX){
            printf("Stack is empty.\n");
            return;
   
    }
   
    if(n==1){
        printf("Stack elements (bottom -> top):\n");
        for(int i = 0; i <= top1; i++) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
   
    else if(n==2){
        printf("Stack elements (bottom -> top):\n");
        for(int i = MAX-1; i >=top2 ; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

/* PUSH operation */
void push(int n ,int x) {
    if(top1+1==top2){
       printf("Stack Overflow\n");
   
    }
   
    if(n==1) {
        top1++;
        stack[top1] = x;
        printf("Element %d pushed successfully in stack 1.\n", x);
    }
   
    else if(n==2) {
        top2--;
        stack[top2] = x;
        printf("Element %d pushed successfully in stack 2.\n", x);
    }
   
   

   
}

/* POP operation */
void pop(int n) {
    if(n==1 && top1 == -1) {
        printf("Stack underflow.\n");
        return;
    }
   
    else if(n==2 && top2==MAX){
            printf("Stack underflow.\n");
            return;
   
    }
    if(n==1){
       printf("Popped element: %d\n", stack[top1]);
       top1--;
    }
   
    else if(n==2){
       printf("Popped element: %d\n", stack[top2]);
       top2++;
    }
}

/* PEEP operation */
void peep(int n) {
    if(n==1 && top1 == -1) {
        printf("Stack is empty.\n");
        return;
    }
   
    else if(n==2 && top2==MAX){
            printf("Stack is empty.\n");
            return;
   
    }
   
    if(n==1){
        printf("Top element is: %d\n", stack[top1]);
    }
   
    else if(n==2){
        printf("Top element is: %d\n", stack[top2]);
    }
   
   
}
