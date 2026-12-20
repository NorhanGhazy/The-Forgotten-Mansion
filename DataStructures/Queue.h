#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <string>
using namespace std;

class Queue
{
private:
    struct Node
    {
        string hint;
        Node* next;

        Node(string value)
        {
            hint = value;
            next = nullptr;
        }
    };

    Node* frontNode;
    Node* rearNode;

public:
    Queue()
    {
        frontNode = nullptr;
        rearNode = nullptr;
    }

    void enqueue(string hint)
    {
        Node* newNode = new Node(hint);

        if (rearNode == nullptr)
        {
            frontNode = rearNode = newNode;
            return;
        }

        rearNode->next = newNode;
        rearNode = newNode;
    }

    bool isEmpty() const
    {
        return frontNode == nullptr;
    }

    string dequeue()
    {
        if (isEmpty())
            return "No hints available.";

        Node* temp = frontNode;
        string hint = temp->hint;

        frontNode = frontNode->next;

        if (frontNode == nullptr)
            rearNode = nullptr;

        delete temp;
        return hint;
    }

    ~Queue()
    {
        while (!isEmpty())
            dequeue();
    }
};

#endif