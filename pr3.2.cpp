// infix to postfix abcd
#include<iostream>
#include<cctype>
using namespace std;

char stack[100];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int precedence(char ch)
{
    if(ch == '^')
    {
        return 3;
    }
    else if(ch == '*' || ch == '/')
    {
        return 2;
    }
    else if(ch == '+' || ch == '-')
    {
        return 1;
    }

    return 0;
}

void infixToPostfix(string infix)
{
    string postfix = "";

    for(int i = 0; i < infix.length(); i++)
    {
        char ch = infix[i];

        if(isalnum(ch))
        {
            postfix += ch;
        }
        else if(ch == '(')
        {
            push(ch);
        }
        else if(ch == ')')
        {
            while(top != -1 && stack[top] != '(')
            {
                postfix += pop();
            }

            pop();
        }
        else
        {
            while(top != -1 && precedence(stack[top]) >= precedence(ch))
            {
                postfix += pop();
            }

            push(ch);
        }
    }

    while(top != -1)
    {
        postfix += pop();
    }

    cout << "Postfix expression: " << postfix;
}

int main()
{
    string infix;

    cout << "Enter infix expression: ";
    cin >> infix;

    infixToPostfix(infix);

    return 0;
}
