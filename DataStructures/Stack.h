#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <string>
using namespace std;

class Stack
{
private:
    struct Node
    {
        string action;
        Node* next;

        Node(string value)
        {
            action = value;
            next = nullptr;
        }
    };

    Node* topNode;

public:
    Stack()
    {
        topNode = nullptr;
    }

    void push(string action)
    {
        Node* newNode = new Node(action);
        newNode->next = topNode;
        topNode = newNode;
    }

    bool isEmpty() const
    {
        return topNode == nullptr;
    }

    string pop()
    {
        if (isEmpty())
            return "No actions to undo.";

        Node* temp = topNode;
        string action = temp->action;

        topNode = topNode->next;
        delete temp;

        return action;
    }

    ~Stack()
    {
        while (!isEmpty())
            pop();
    }
};

#endif