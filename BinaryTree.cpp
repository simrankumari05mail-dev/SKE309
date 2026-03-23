#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node {
    int data;
    struct node *left, *right;
};

// Create Binary Tree (Recursive)
struct node* create() {
    int x;
    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;

    printf("Enter left child of %d\n", x);
    newNode->left = create();

    printf("Enter right child of %d\n", x);
    newNode->right = create();

    return newNode;
}

// Inorder Traversal
void inorder(struct node* root) {
    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct node* root) {
    if(root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct node* root) {
    if(root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Count number of nodes
int countNodes(struct node* root) {
    if(root == NULL)
        return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    struct node* root = NULL;

    printf("Create Binary Tree:\n");
    root = create();

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\nTotal Nodes: %d", countNodes(root));

    return 0;
}