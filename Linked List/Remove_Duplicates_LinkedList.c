#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;




void insert(int val)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;

    if(head == NULL)
        head = newnode;
    else
    {
        struct node *temp = head;
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
}

void remove_duplicates()
{
    struct node *ptr1, *ptr2, *dup;

    ptr1 = head;

    // Pick each node one by one
    while(ptr1 != NULL && ptr1->next != NULL)
    {
        ptr2 = ptr1;

        // Compare with next nodes
        while(ptr2->next != NULL)
        {
            if(ptr1->data == ptr2->next->data)
            {
                // Duplicate found → delete it
                dup = ptr2->next;
                ptr2->next = ptr2->next->next;
                free(dup);
            }
            else
            {
                ptr2 = ptr2->next;
            }
        }

        ptr1 = ptr1->next;
    }
}

void display()
{
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

// Main menu
int main()
{
    int ch,val;

    while(1)
    {
        printf("\n1.Insert\n2.Remove Duplicates\n3.Display\n");
        printf("4.Exit\n");
        
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: scanf("%d",&val); insert(val); break;
            case 2:remove_duplicates();break ;
            case 3: display(); break;
            case 4: exit(0);
        }
    }
}
