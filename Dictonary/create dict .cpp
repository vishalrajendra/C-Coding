#include <iostream>
using namespace std;

// Structure of Trie Node
struct node {
    node* next[26];
    int we;
};

// Function to create a new node
node* MakeNode()
{
    node* p;
    p = new node;

    for (int i = 0; i < 26; i++)
        p->next[i] = NULL;

    p->we = 0;

    return p;
}

// Function to insert a string
node* TrieInsert(node* root, string str)
{
    node *p, *T;
    T = root;

    for (auto c : str)
    {
        int x = c - 'a';

        if (T->next[x] != NULL)
        {
            T = T->next[x];
        }
        else
        {
            p = MakeNode();
            T->next[x] = p;
            T = p;
        }
    }

    T->we = 1;

    return root;
}

// Function to search a string
bool TrieSearch(node* root, string str)
{
    node* T;
    T = root;

    for (auto c : str)
    {
        int x = c - 'a';

        if (T->next[x] != NULL)
        {
            T = T->next[x];
        }
        else
        {
            return false;
        }
    }

    return T->we == 1;
}

int main()
{
    node* root;
    root = MakeNode();

    root = TrieInsert(root, "apple");
    root = TrieInsert(root, "ability");
    root = TrieInsert(root, "ball");
    root = TrieInsert(root, "cat");
    root = TrieInsert(root, "wet");
    root = TrieInsert(root, "horny");
    root = TrieInsert(root, "milf");
    root = TrieInsert(root, "ammeture");
    root = TrieInsert(root, "blonde");
    root = TrieInsert(root, "curvy");
    root = TrieInsert(root, "booty");

    cout << TrieSearch(root, "sexy") << endl;
    cout << TrieSearch(root, "apple") << endl;
    cout << TrieSearch(root, "ball") << endl;

    return 0;
}