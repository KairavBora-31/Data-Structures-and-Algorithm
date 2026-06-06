#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

// Create node
struct Node* create(int val) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = val;
    temp->left = temp->right = NULL;
    return temp;
}

// INSERT INTO BST
struct Node* insert(struct Node* root, int val) {
    if (root == NULL)
        return create(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

// HEIGHT
int height(struct Node* root) {
    if (root == NULL)
        return 0;

    int left = height(root->left);
    int right = height(root->right);

    return (left > right ? left : right) + 1;
}

// COUNT LEAF NODES
int countLeaf(struct Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeaf(root->left) + countLeaf(root->right);
}

// COUNT NON-LEAF NODES
int countNonLeaf(struct Node* root) {
    if (root == NULL || (root->left == NULL && root->right == NULL))
        return 0;

    return 1 + countNonLeaf(root->left) + countNonLeaf(root->right);

}

void inorder(struct Node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d->",root->data);
        inorder(root->right);
    }
}

// MAIN
int main() {
    struct Node* root = NULL;
    int n, val;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter values: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    
    printf("Height of BST: %d\n", height(root));
    printf("Leaf nodes: %d\n", countLeaf(root));
    printf("Non-leaf nodes: %d\n", countNonLeaf(root));
    
    printf("Inorder:");
    inorder(root);


    return 0;
}