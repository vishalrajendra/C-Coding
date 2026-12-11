#include <iostream>
using namespace std;

struct node {
    int data;
    node *next;
};

node* getnode() {
    node *p;
    p = new node;
    return p;
}

node* EndQueue(node *PQ, int x) {

    node *curr, *prev = NULL;

    curr = PQ;

    node *r = getnode();
    r->data = x;

   
    while (curr != NULL && x >= curr->data) {
        prev = curr;
        curr = curr->next;
    }

    
    if (prev != NULL) {
        prev->next = r;
        r->next = curr;
    }

    else {
        r->next = PQ;
        PQ = r;
    }

    return PQ;
}

int main() {

    node *PQ;
    PQ = NULL;

    PQ = EndQueue(PQ, 5);
    PQ = EndQueue(PQ, 4);
    PQ = EndQueue(PQ, 7);
    PQ = EndQueue(PQ, 3);
    PQ = EndQueue(PQ, 4);
    PQ = EndQueue(PQ, 7);
    PQ = EndQueue(PQ, 2);

    node *p = PQ;

    while (p != NULL) {
        cout << p->data << " , ";
        p = p->next;
    }

    return 0;
}