// InfixToPostfix.cpp
#include "InfixToPostfix.h"
#include <cctype>

int InfixToPostfix::precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

bool InfixToPostfix::isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

string InfixToPostfix::convert(string infix) {
    stack<char> st;
    string postfix = "";

    for (char c : infix) {
        if (isspace(c)) continue;

        if (isdigit(c) || c == '.') {
            postfix += c;
        }
        else if (c == '(') {
            st.push(c);
        }
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            st.pop(); // remove '('
        }
        else if (isOperator(c)) {
            while (!st.empty() && precedence(st.top()) >= precedence(c)) {
                postfix += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }
    return postfix;
}

double InfixToPostfix::evaluatePostfix(string postfix) {
    stack<double> st;
    string num = "";

    for (char c : postfix) {
        if (isdigit(c) || c == '.') {
            num += c;
        }
        else if (isOperator(c)) {
            if (!num.empty()) {
                st.push(stod(num));
                num = "";
            }
            double val2 = st.top(); st.pop();
            double val1 = st.top(); st.pop();

            if (c == '+') st.push(val1 + val2);
            else if (c == '-') st.push(val1 - val2);
            else if (c == '*') st.push(val1 * val2);
            else if (c == '/') st.push(val1 / val2);
        }
    }
    if (!num.empty()) st.push(stod(num));
    return st.empty() ? 0.0 : st.top();
}