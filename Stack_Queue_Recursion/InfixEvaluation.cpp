// infix Evaluation
#include <bits/stdc++.h>
using namespace std;
bool is_operator(char c)
{
    return (c == '+' || c == '-' || c == '/' || c == '*' || c == '^');
}

int precendence(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    if (op == '^')
        return 3;
    return 0;
}
int applyOperator(int a, int b, char op)
{
    switch (op)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        return a / b;
    case '^':
        return pow(a, b);
    default:
        return 0;
    }
}
int infixEvaluation(string exp)
{
    stack<int> st;
    stack<char> ops;
    int n = exp.size();
    int i = 0;
    for (int i = 0; i < n; i++)
    {
        char c = exp[i];
        if (c == ' ')
            continue;
        if (isdigit(c))
        {
            int num = 0;
            while (i < n && isdigit(exp[i]))
            {
                num = num * 10 + (exp[i] - '0');
                i++;
            }
            i--;
            st.push(num);
        }

        if (c == '(')
            ops.push(c);

        if (c == ')')
        {
            while (!ops.empty() && ops.top() != '(')
            {
                char op = ops.top();
                ops.pop();
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                st.push(applyOperator(a, b, op));
            }
            if (!ops.empty())
                ops.pop();
        }

        if (is_operator(c))
        {
            while (!ops.empty() && precendence(ops.top()) >= precendence(c))
            {
                char op = ops.top();
                ops.pop();
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                st.push(applyOperator(a, b, op));
            }
            ops.push(c);
        }
    }

    while (!ops.empty())
    {
        char op = ops.top();
        ops.pop();
        int b = st.top();
        st.pop();
        int a = st.top();
        st.pop();
        st.push(applyOperator(a, b, op));
    }
    return st.top();
}
int main()
{
    string exp;
    cout << "Enter an infix expresion: ";
    cin >> exp;
    // getline(cin, exp);  If in input space exist then use this line
    cout << "Result: " << infixEvaluation(exp);
}

// Array Implementation
/*
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

// Function to check if a character is an operator
bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Function to check precedence of operators
int precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0;
}

// Function to apply operator on two operands
int applyOperator(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '^': return pow(a, b);
        default: return 0;
    }
}

// Function to evaluate an infix expression using arrays
int infixEvaluation(string expr) {
    int values[MAX], ops[MAX];
    int valueTop = -1, opsTop = -1;

    for (int i = 0; i < expr.length(); i++) {
        char c = expr[i];

        // Skip whitespace characters
        if (c == ' ') continue;

        // If the character is a number, push it to the values stack
        if (isdigit(c)) {
            int num = 0;
            while (i < expr.length() && isdigit(expr[i])) {
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            i--;  // Adjust index because of extra increment in while loop
            values[++valueTop] = num;
        }
        // If the character is '(', push it onto the ops stack
        else if (c == '(') {
            ops[++opsTop] = c;
        }
        // If the character is ')', pop and apply operators until '(' is found
        else if (c == ')') {
            while (opsTop >= 0 && ops[opsTop] != '(') {
                char op = ops[opsTop--];
                int b = values[valueTop--];
                int a = values[valueTop--];
                values[++valueTop] = applyOperator(a, b, op);
            }
            opsTop--;  // Pop '(' from the ops stack
        }
        // If the character is an operator
        else if (isOperator(c)) {
            while (opsTop >= 0 && precedence(ops[opsTop]) >= precedence(c)) {
                char op = ops[opsTop--];
                int b = values[valueTop--];
                int a = values[valueTop--];
                values[++valueTop] = applyOperator(a, b, op);
            }
            ops[++opsTop] = c;
        }
    }

    // Apply remaining operators
    while (opsTop >= 0) {
        char op = ops[opsTop--];
        int b = values[valueTop--];
        int a = values[valueTop--];
        values[++valueTop] = applyOperator(a, b, op);
    }

    // The final result is the only value left in the stack
    return values[valueTop];
}

int main() {
    string expr;
    cout << "Enter infix expression: ";
    cin >> expr;

    int result = infixEvaluation(expr);
    cout << "Result: " << result << endl;

    return 0;
}
*/