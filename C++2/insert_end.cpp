#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void insertEnd(Node *&first, Node *&tail, int value) // this is a function
{
    Node *newNode = new Node;
    newNode->data = value;
    if (first == nullptr)
    {
        first = newNode;
        tail = newNode;
        newNode->next = first;
    }
    else
    {
        newNode->next = first;
        tail->next = newNode;
        tail = newNode;
    }
}

int main()
{
    Node *first = nullptr;
    Node *tail = nullptr;

    insertEnd(first, tail, 10);
    insertEnd(first, tail, 20);
    insertEnd(first, tail, 30);
    insertEnd(first, tail, 40);
    insertEnd(first, tail, 50);
    insertEnd(first, tail, 60);

    Node *temp = first;

    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != first);
    cout << endl;

    return 0;
}