#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int data;
    struct node *next;
};

node *GetNode() {
    node *p;
    p = (node *)malloc(sizeof(struct node));
    return p;
}

node *InsBeg(node *Head, int x) {
    node *p;

    p = GetNode();

    p->data = x;
    p->next = Head;

    Head = p;

    return Head;
}

void Traverse(node *Head) {
    node *p = Head;

    while (p != NULL) {
        cout << p->data << ", ";
        p = p->next;
    }
}

node *InsEnd(node *Head, int x) {
    node *q;

    q = GetNode();

    q->data = x;
    q->next = NULL;

    if (Head == NULL) {
        Head = q;
        return Head;
    }

    node *p = Head;

    while (p->next != NULL) {
        p = p->next;
    }

    p->next = q;

    return Head;
}

node *InsAft(node *Head, node *p, int x) {

    node *r;

    r = GetNode();

    r->data = x;

    
    r->next = p->next;

    p->next = r;

    return Head;
}

int main() {

    node *Head = NULL;

    Head = InsBeg(Head, 1);
    Head = InsBeg(Head, 2);
    Head = InsBeg(Head, 3);
    Head = InsBeg(Head, 4);
    Head = InsBeg(Head, 5);
    Head = InsBeg(Head, 6);
    Head = InsBeg(Head, 7);
    Head = InsBeg(Head, 8);

    Head = InsEnd(Head, 300);

    node *p = Head;

    int pos = 4;

    for (int i = 1; i < pos - 1; i++) {
        p = p->next;
    }

    Head = InsAft(Head, p, 300);

    Traverse(Head);

    return 0;
}