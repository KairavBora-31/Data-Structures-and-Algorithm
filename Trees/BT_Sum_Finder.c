#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} node;

node *create(int val){
    node *newnode = (node*)malloc(sizeof(node));
    newnode->data = val;
    newnode->left=NULL;
    newnode->right=NULL;
    
    return newnode;
}

int sumSearch(node *root,int sum){
    if (root==NULL) return 0;
    
    if (root->left==NULL || root->right==NULL){
        return (sum==root->data);
    }
    
    int remaining = sum-root->data;
    
    return sumSearch(root->left,remaining) || sumSearch(root->right,remaining);
    
}

void inorder(struct Node* root){
    if(root){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main() {
     struct Node* root = create(10);
    root->left = create(5);
    root->right = create(8);
    root->left->left = create(2);
    root->left->right = create(3);
    root->right->right = create(10);
    
    inorder(root);

    int sum = 20;

    if (sumSearch(root, sum))
        printf("\nYES\n");
    else
        printf("\nNO\n");


    return 0;
}