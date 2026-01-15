#include<iostream>
using namespace std;

class Node
{
    public:
        int data,height;
        Node * left, *right;
        
        Node(int data)
        {
            this->data = data;
            this->height = 1;
            left = right = NULL;
        }
};

int getHeight(Node * root)
{
    if(root == NULL)
        return 0;
    return root->height;
}

int getBalanceFactor(Node *root)
{
    return (getHeight(root->left) - getHeight(root->right));
}

int updateHeight(Node* root)
{
    return 1 + max(getHeight(root->left), getHeight(root->right));
}

Node* leftRotation(Node* root)
{
    Node* child = root->right;
    Node* childLeft = child->left;
    child->left = root;
    root->right = childLeft;
    root->height = updateHeight(root);
    child->height = updateHeight(child);
    return child;
}

Node* rightRotation(Node* root)
{
    Node* child = root->left;
    Node* childRight = child->right;
    child->right = root;
    root->left = childRight;
    root->height = updateHeight(root);
    child->height = updateHeight(child);
    return child;
}

Node* insert(Node* root, int key)
{
    if(root == NULL)
        return new Node(key);
    else if(key < root->data)
        root->left = insert(root->left,key);
    else if(key> root->data)
        root->right = insert(root->right,key);
    else
        return root;
    
    root->height = updateHeight(root);

    int balance = getBalanceFactor(root);

    // Performing Rotations.
    // LL Rotation.
    if(balance > 1 && key < root->left->data)
        return rightRotation(root);

    // RR Rotation.
    if(balance < -1 && key > root->right->data)
        return leftRotation(root);

    // RL Rotation.
    if(balance < -1 && key < root->right->data)
    {
        root->right = rightRotation(root->right);
        return leftRotation(root);
    }

    // LR Rotation.
    if(balance > 1 && key > root->left->data)
    {
        root->left = leftRotation(root->left);
        return rightRotation(root);
    }
    return root;
    
}

struct Node* getMinValue(struct Node* node)
{
    if(node->left == NULL)
    {
        return node;
    }
    return getMinValue(node->left);
}
struct Node* getMaxValue(struct Node* root)
{
    if(root->right == NULL)
    {
        return root;
    }
    return getMaxValue(root->right);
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
            delete(root);
            return NULL;
        }
        else if(root->left == NULL && root->right != NULL)
        {
            Node * temp = root->right;
            delete(root);
            return temp;
        }
        else if(root->left != NULL && root->right == NULL)
        {
            Node * temp = root->left;
            delete(root);
            return temp;
        }
        else if(root->left != NULL && root->right != NULL)
        {
            Node* tempNode = getMaxValue(root->left);
            root->data = tempNode->data;
            root->left = deletion(root->left,tempNode->data);         
        }
        
    }
    root->height = updateHeight(root);
    int balance = getBalanceFactor(root);
    if(balance > 1)
    {    
        // LR rotation.
        if(getBalanceFactor(root->left) <= 0)
        {
            root->left = leftRotation(root->left);
            return rightRotation(root);
        }
        else
        {
            return rightRotation(root);
        }
    }
    else if(balance < -1)
    {
        // RL rotation.
        if(getBalanceFactor(root->right) >= 0)
        {
            root->right = rightRotation(root->right);
            return leftRotation(root);
        }
        else
        {
            // RR rotation.
            return leftRotation(root);
        }

    }
    else
    {
        return root;
    }

}

void preOrder(Node* root)
{
    if(root == NULL)
        return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root)
{
    if(root == NULL)
        return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main()
{
    Node* root = NULL;
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    root = insert(root, 21);
    root = deletion(root,40);

    cout << "Preorder traversal of the AVL tree is: ";
    preOrder(root); 
    cout << endl;
    cout << "Inorder traversal of the AVL tree is: ";   
    inOrder(root);
    cout << endl;

    return 0;
}