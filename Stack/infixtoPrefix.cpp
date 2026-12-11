#include <bits/stdc++.h>
using namespace std;


int pre(char c) {
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}


string infixToPostfix(string infix) {
    stack<char> s;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++) {
        char symbol = infix[i];

        if (isalnum(symbol)) {
            postfix += symbol;
        }
        else if (symbol == '(') {
            s.push(symbol);
        }
        else if (symbol == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            if (!s.empty())
                s.pop();
        }
        else {
            while (!s.empty() && pre(s.top()) > pre(symbol)) {
                postfix += s.top();
                s.pop();
            }
            s.push(symbol);
        }
    }

    while (!s.empty()) {
        postfix += s.top();
        s.pop();
    }

    return postfix;
}


string infixToPrefix(string infix) {

    
    reverse(infix.begin(), infix.end());

    
    for (int i = 0; i < infix.length(); i++) {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }

    8\45\569*8/
    string postfix = infixToPostfix(infix);

    
    reverse(postfix.begin(), postfix.end());

    return postfix;
}

int main() {
    string str;
    cin >> str;

    cout << "Prefix Expression: " << infixToPrefix(str);

    return 0;
}