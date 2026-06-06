#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert at beginning
void insert_begin(int val)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = head;
    head = newnode;
}

// Insert at end
void insert_end(int val)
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

// Insert at position
void insert_pos(int val,int pos)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = val;

    struct node *temp = head;
    for(int i=1;i<pos-1 && temp!=NULL;i++)
        temp = temp->next;

    if(temp==NULL) return;

    newnode->next = temp->next;
    temp->next = newnode;
}

// Delete from beginning
void delete_begin()
{
    if(head==NULL) return;
    struct node *temp = head;
    head = head->next;
    free(temp);
}

// Delete from end
void delete_end()
{
    if(head==NULL) return;
    struct node *temp = head;

    if(temp->next==NULL)
    {
        free(temp);
        head=NULL;
        return;
    }

    while(temp->next->next!=NULL)
        temp=temp->next;

    free(temp->next);
    temp->next=NULL;
}

// Delete from position
void delete_pos(int pos)
{
    if(head==NULL) return;
    struct node *temp=head;

    for(int i=1;i<pos-1;i++)
        temp=temp->next;

    struct node *del=temp->next;
    temp->next=del->next;
    free(del);
}

// Search element
void search(int key)
{
    struct node *temp=head;
    int pos=1;
    while(temp!=NULL)
    {
        if(temp->data==key)
        {
            printf("Found at position %d\n",pos);
            return;
        }
        temp=temp->next;
        pos++;
    }
    printf("Not found\n");
}

// Size of list
void size()
{
    int count=0;
    struct node *temp=head;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    printf("Size = %d\n",count);
}

// Update node
void update(int pos,int val)
{
    struct node *temp=head;
    for(int i=1;i<pos;i++)
        temp=temp->next;
    temp->data=val;
}

// Traverse list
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
    int ch,val,pos;

    while(1)
    {
        printf("\n1.Insert Begin\n2.Insert End\n3.Insert Position\n");
        printf("4.Delete Begin\n5.Delete End\n6.Delete Position\n");
        printf("7.Search\n8.Size\n9.Update\n10.Display\n0.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: scanf("%d",&val); insert_begin(val); break;
            case 2: scanf("%d",&val); insert_end(val); break;
            case 3: scanf("%d%d",&val,&pos); insert_pos(val,pos); break;
            case 4: delete_begin(); break;
            case 5: delete_end(); break;
            case 6: scanf("%d",&pos); delete_pos(pos); break;
            case 7: scanf("%d",&val); search(val); break;
            case 8: size(); break;
            case 9: scanf("%d%d",&pos,&val); update(pos,val); break;
            case 10: display(); break;
            case 0: exit(0);
        }
    }
}
