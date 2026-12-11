#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *prev;
    Node *next;
};

Node* GetNode(int x) {
    Node *p = new Node;
    p->data = x;
    p->prev = NULL;
    p->next = NULL;
    return p;
}

Node *Left = NULL;
Node *Right = NULL;


void InsertLeft(int x) {
    Node *p = GetNode(x);

    p->next = Left;

    if (Left != NULL)
        Left->prev = p;
    else
        Right = p;

    Left = p;
}


void InsertRight(int x) {
    Node *p = GetNode(x);

    p->prev = Right;

    if (Right != NULL)
        Right->next = p;
    else
        Left = p;

    Right = p;
}


void Display() {
    Node *p = Left;

    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }

    cout << endl;
}

int main() {
    InsertLeft(1);
    InsertLeft(2);
    InsertRight(3);
    InsertRight(4);

    Display();

    return 0;
}