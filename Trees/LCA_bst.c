#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left,*right;
};

// Create node
struct Node *create(int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert into BST
struct Node *insert(struct Node *root,int value){
    if(root==NULL) return create(value);

    if(value < root->data)
        root->left = insert(root->left,value);
    else if(value > root->data)
        root->right = insert(root->right,value);

    return root;
}

// LCA in BST
struct Node* LCA(struct Node* root, int n1, int n2){
    while(root != NULL){
        if(n1 < root->data && n2 < root->data)
            root = root->left;
        else if(n1 > root->data && n2 > root->data)
            root = root->right;
        else
            return root;
    }
    return NULL;
}

// Inorder traversal
void inorder(struct Node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main(){
    struct Node *root = NULL;
    int n,val,n1,n2;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    printf("Enter values: ");
    for(int i=0;i<n;i++){
        scanf("%d",&val);
        root = insert(root,val);   // FIXED
    }

    printf("\nInorder: ");
    inorder(root);

    printf("\nEnter two nodes to find LCA: ");
    scanf("%d %d",&n1,&n2);

    struct Node* res = LCA(root,n1,n2);

    if(res != NULL)
        printf("LCA of %d and %d is: %d\n", n1, n2, res->data);
    else
        printf("LCA not found\n");

    return 0;
}