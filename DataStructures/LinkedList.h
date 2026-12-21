#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <string>
using namespace std;

struct EvidenceNode
{
    string evidence;
    EvidenceNode* next; 

    EvidenceNode(string value)
    {
        evidence = value;
        next = nullptr;
    }
};

class LinkedList
{
private:
    EvidenceNode* head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    void addEvidence(string value)
    {
        EvidenceNode* newNode = new EvidenceNode(value);

        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        EvidenceNode* temp = head;

        while (temp->next != nullptr)
            temp = temp->next;

        temp->next = newNode;
    }

    void displayEvidence() const
    {
        EvidenceNode* temp = head;

        if (temp == nullptr)
        {
            cout << "No evidence collected yet.\n";
            return;
        }

        cout << "\nCollected Evidence:\n";

        while (temp != nullptr)
        {
            cout << "- " << temp->evidence << endl;
            temp = temp->next;
        }
    }

    ~LinkedList()
    {
        EvidenceNode* temp;

        while (head != nullptr)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

#endif