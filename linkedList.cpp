#include<iostream>
using namespace std;
// typedef struct Node{
//     int data;
//     Node* next;
// }Node;

// Node *createNode(int data)
// {
//     Node *newNode = new Node();
//     newNode->data = data;
//     newNode->next = NULL;
//     return newNode;
// }

class node{
    public:
        int data;
        node *next;
        node(int data): data(data), next(nullptr){}       
        
        void push(int data)
        {
            
        }
};

int main()
{
    node *head = new node(1);
    head->next = new node(3);
    head->next->next =new node(4);

    node *temp = head;
    cout << "Data is :" << endl;
    while(temp != nullptr)
    {
        cout << temp->data;
        temp = temp->next;
    }
}


// int main()
// {
//     Node *head = createNode(1);
//     head->next = createNode(2);
//     head->next->next = createNode(4);
//     head->next->next->next = createNode(5);

//     Node *temp = head;
//     while(temp != NULL)
//     {
//         if(temp->next == NULL)
            // cout << "Last Node is: "<< temp->data<<endl;
//         temp = temp->next;
//     }
//     return 0;
// }