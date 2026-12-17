//evaluate postfix expression 23*54*+9-

#include<iostream>
#include<cctype>
using namespace std;

int stack[100];
int top = -1;

void push(int value)
{
    stack[++top] = value;
}

int pop()
{
    return stack[top--];
}

int evaluatePostfix(string exp)
{
    for(int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if(isdigit(ch))
        {
            push(ch - '0');
        }
        else
        {
            int b = pop();
            int a = pop();

            if(ch == '+')
            {
                push(a + b);
            }
            else if(ch == '-')
            {
                push(a - b);
            }
            else if(ch == '*')
            {
                push(a * b);
            }
            else if(ch == '/')
            {
                push(a / b);
            }
        }
    }

    return pop();
}

int main()
{
    string exp;

    cout << "Enter postfix expression: ";
    cin >> exp;

    cout << "Result = " << evaluatePostfix(exp);

    return 0;
}
