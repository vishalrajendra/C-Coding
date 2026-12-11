#include <bits/stdc++.h>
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



void DeleteLeft() {

    if (Left == NULL) {
        cout << "khali hai" << endl;
        return;
    }

    Node *p = Left;

    Left = Left->next;

    if (Left != NULL)
        Left->prev = NULL;
    else
        Right = NULL;

    delete p;
}



void DeleteRight() {

    if (Right == NULL) {
        cout << "Deque is empty" << endl;
        return;
    }

    Node *p = Right;

    Right = Right->prev;

    if (Right != NULL)
        Right->next = NULL;
    else
        Left = NULL;

    delete p;
}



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
    InsertRight(5);
    InsertRight(6);
    InsertRight(7);

    Display();

    DeleteLeft();
    Display();

    DeleteRight();
    Display();

    return 0;
}