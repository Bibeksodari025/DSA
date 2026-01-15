// Binary search Tree
#include<stdio.h>
#include<stdlib.h>
int flag = 1;
typedef struct Node{
    int data;
    struct Node* left;
    struct Node* right;
}Node;
struct Node* create(int);
void insert(struct Node*,int);
Node* deletion(struct Node*,int);
struct Node* search(struct Node*,int);
struct Node* minValue(struct Node*);
struct Node* maxValue(struct Node*);
void preorderTraversal(struct Node*);
void postOrderTraversal(struct Node*);
void inOrderTraversal(struct Node*);

int main()
{
    int data;
    struct Node* root = NULL;
    printf("Enter the data for root node: ");
    scanf("%d",&data);
    root = create(data);
    for(int i = 0;i<5;i++)
    {
        printf("Enter the data to insert: ");
        scanf("%d",&data);
        insert(root,data);
    }
    printf("\nThe preorder traversal sequence is : ");
    preorderTraversal(root);
    printf("\nThe postorder traversal sequence is : ");
    postOrderTraversal(root);
    printf("\nThe inorder traversal sequence is : ");
    inOrderTraversal(root);


    if(search(root,5) == NULL)
        printf("\nThe data: %d is not found in the BST...",5);
    else
        printf("\nThe searched data is : %d on address %d",search(root,5)->data,search(root,5));

    printf("\nThe maximum is : %d",maxValue(root)->data);
    printf("\nThe minimum is : %d",minValue(root)->data);
    return 0;
}

struct Node* create(int data)
{
    struct Node* newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("Memory is not loccated..");
    }
    else
    {
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
}

void insert(struct Node* node, int data)
{
    if(data < node->data)
    {
        if(node->left == NULL)
        {
            node->left = create(data);
            node->left->data = data;
            return;
        }
        insert(node->left,data);
    }
    else
    {
        if(node->right == NULL)
        {
            node->right = create(data);
            node->right->data = data;
            return;
        }
        insert(node->right,data);
    }
    
}

struct Node* search(struct Node* node,int key)
{
    if(node == NULL) return NULL;
    if(key == node->data)
    {
        return node;
    }
    else
    {
        if(key < node->data)
        {
            return search(node->left,key);
        }
        else
        {
            return search(node->right,key);
        }
    }
}

struct Node* minValue(struct Node* node)
{
    if(node->left == NULL)
    {
        return node;
    }
    return minValue(node->left);
}
struct Node* maxValue(struct Node* node)
{
    if(node->right == NULL)
    {
        return node;
    }
    return maxValue(node->right);
}

Node* deletion(Node *root, int key)
{
    if(root == NULL)
        return NULL;
    if(key < root->data)
        root->left = deletion(root->left,key);
    else if(key > root->data)
        root->right = deletion(root->right,key);
    else
    {
        if(root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if(root->left == NULL && root->right != NULL)
        {
            Node * temp = root->right;
            free(root);
            return temp;
        }
        else if(root->left != NULL && root->right == NULL)
        {
            Node * temp = root->left;
            free(root);
            return temp;
        }
        else if(root->left != NULL && root->right != NULL)
        {
            Node* tempNode = maxValue(root->left);
            root->data = tempNode->data;
            root->left = deletion(root->left,tempNode->data);         
        }        
    }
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
