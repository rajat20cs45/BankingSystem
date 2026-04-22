// InfixToPostfix.h
#ifndef INFIXTOPOSTFIX_H
#define INFIXTOPOSTFIX_H

#include <string>
#include <stack>
using namespace std;

class InfixToPostfix {
public:
    static int precedence(char op);
    static bool isOperator(char c);
    static string convert(string infix);
    static double evaluatePostfix(string postfix);
};

#endif#pragma once
