#include<iostream>
#include<vector>

class Node
{
    public: 
        int data;
        Node* left;
        Node* right;
        Node(int value): data(value), left(nullptr), right(nullptr) {}

    };

    Node * buildTree(std::vector<int>&preorder,int &index)
    {
        index++;
        if(preorder[index] == -1) return nullptr;

        Node * root = new Node(preorder[index]);
        root->left = buildTree(preorder,index);
        root->right = buildTree(preorder,index);
        return root;
    }

    int height(Node * root)
    {
        if(root == nullptr) return 0;
        int leftHt = height(root->left);
        int rightHt = height(root->right);
        return std::max(leftHt,rightHt) + 1;
    }

int main()
{
    std::vector<int> preorder = {4,-1,5,4,-1,-1,3,-1,-1};
    Node * root;
    int index = -1;
    root = buildTree(preorder,index);
    
    std::cout<< height(root)<<std::endl;
    return 0;
}