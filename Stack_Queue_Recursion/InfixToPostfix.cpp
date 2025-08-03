// Infix to Postfix
#include <iostream>
using namespace std;

bool isOperand(char c)
{
    return isdigit(c) || isalpha(c);
}

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0;
}

string infixToPostfix(const string &infix)
{
    int n = infix.length();
    char operators[n];
    int top = -1;
    string postfix = "";

    for (int i = 0; i < n; i++)
    {
        char c = infix[i];

        if (isOperand(c))
        {
            postfix += c;
        }

        else if (c == '(')
        {
            operators[++top] = c;
        }

        else if (c == ')')
        {
            while (top != -1 && operators[top] != '(')
            {
                postfix += operators[top--];
            }
            top--;
        }

        else if (c == '+' || c == '-' || c == '*' || c == '/')
        {

            while (top != -1 && precedence(operators[top]) >= precedence(c))
            {
                postfix += operators[top--];
            }
            operators[++top] = c;
        }
    }

    while (top != -1)
    {
        postfix += operators[top--];
    }

    return postfix;
}

int main()
{
    string infix;
    cout << "Enter infix expression: ";
    cin >> infix;

    string postfix = infixToPostfix(infix);

    cout << "Postfix expression: " << postfix << endl;

    return 0;
}
