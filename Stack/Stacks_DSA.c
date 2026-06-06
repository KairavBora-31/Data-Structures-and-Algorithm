#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

/* Function declarations */
void push(int num);
void pop();
void peep();
void change(int pos, int num);
void display();

int main() {
    int choice, num, pos;

    do {
        printf("\n------------------------------------\n");
        printf("|          STACK MENU               |\n");
        printf("| 1. PUSH                           |\n");
        printf("| 2. POP                            |\n");
        printf("| 3. PEEP                           |\n");
        printf("| 4. CHANGE                         |\n");
        printf("| 5. DISPLAY                        |\n");
        printf("| 6. EXIT                           |\n");
        printf("------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter element to push: ");
                scanf("%d", &num);
                push(num);
                break;

            case 2:
                pop();
                break;

            case 3:
                peep();
                break;

            case 4:
                printf("Enter position to change (0 = bottom): ");
                scanf("%d", &pos);
                printf("Enter new value: ");
                scanf("%d", &num);
                change(pos, num);
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}

/* DISPLAY operation */
void display() {
    if(top == -1) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements (bottom -> top):\n");
    for(int i = 0; i <= top; i++) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

/* PUSH operation */
void push(int num) {
    if(top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }

    top++;
    stack[top] = num;
    printf("Element %d pushed successfully.\n", num);
}

/* POP operation */
void pop() {
    if(top == -1) {
        printf("Stack Underflow!\n");
        return;
    }

    printf("Popped element: %d\n", stack[top]);
    top--;
}

/* PEEP operation */
void peep() {
    if(top == -1) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element is: %d\n", stack[top]);
}

/* CHANGE operation */
void change(int pos, int num) {
    if(top == -1) {
        printf("Stack is empty.\n");
        return;
    }

    if(pos < 0 || pos > top) {
        printf("Invalid position!\n");
        return;
    }

    stack[pos] = num;
    printf("Element at position %d changed successfully.\n", pos);
}
