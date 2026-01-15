/*
    * Stack implementation using linked list
    * This program implements a stack using a singly linked list.
    * The stack supports push and pop operations.
    * The program demonstrates the usage of the stack by pushing and popping elements.
*/

#include<iostream>
using namespace std;

class node{
    public:
        int data;
        node *next;
        node(): data(0), next(nullptr){}       
        
        node* push(int data)
        {
            node *newNode = new node();
            newNode->data = data;
            newNode->next = this;
            return newNode;
        }

        int pop(node **top)
        {
            if(this->next == nullptr)
            {
                cout << "Stack is empty"<<endl;
            }
            int popedData = this->data;
            (*top) = this->next;
            delete this;
            // Return the popped data.
            return popedData;
        }
};

int main()
{
    int poppedValue = 0;
    node *top = new node();
    top = top->push(1);
    top = top->push(2);

    cout << "Popped value: "<<endl;
    while(top->next != nullptr)
    {
        poppedValue = top->pop(&top);
        cout << poppedValue << endl;
    }
    top->pop(&top);

    return 0;
}