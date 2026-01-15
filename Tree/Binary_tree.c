#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* create();
void preorderTraversal(struct Node*);
void postOrderTraversal(struct Node*);
void inOrderTraversal(struct Node*);
int main()
{
    struct Node * root = NULL;
    root = create();
    printf("\nThe preorder traversal sequence is : ");
    preorderTraversal(root);
    printf("\nThe postorder traversal sequence is : ");
    postOrderTraversal(root);
    printf("\nThe inorder traversal sequence is : ");
    inOrderTraversal(root);
    return 0;
}

struct Node* create()
{
    int x;
    struct Node* newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data ( -1 to end the insertion): ");
    scanf("%d",&x);
    newNode->data = x;
    if(x == -1) return NULL;
    printf("For the left child of %d, ",x);
    newNode->left = create();
    printf("For the right child of %d, ",x);
    newNode->right = create();
    return newNode;
}

void preorderTraversal(struct Node* node)
{
    if(node == NULL) return;
    printf("%d ",node->data);
    preorderTraversal(node->left);
    preorderTraversal(node->right);
    return;
}
void postOrderTraversal(struct Node* node)
{
    if(node == NULL) return;
    postOrderTraversal(node->left);
    postOrderTraversal(node->right);
    printf("%d ",node->data);
    return;
}

void inOrderTraversal(struct Node* node)
{
    if(node == NULL) return;
    inOrderTraversal(node->left);
    printf("%d ",node->data);
    inOrderTraversal(node->right);
    return;
}
