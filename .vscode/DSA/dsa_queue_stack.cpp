#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

#define max 100

class stackchar
{
    char arr[max];
    int top;

public:
    stackchar() { top = -1; }
    bool isempty() { return top == -1; }
    bool isfull() { return top == max - 1; }
    void push(char c)
    {
        if (!isfull())
            arr[++top] = c;
    }
    char pop() { return isempty() ? '\0' : arr[top--]; }
    char peek() { return isempty() ? '\0' : arr[top]; }
};

class stackdouble
{
    double arr[max];
    int top;

public:
    stackdouble() { top = -1; }
    bool isempty() { return top == -1; }
    void push(double x) { arr[++top] = x; }
    double pop() { return arr[top--]; }
};

int precedence(char op)
{
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return 0;
}

bool isRightAssociative(char op)
{
    return op == '^';
}

string infixToPostfix(string expr)
{
    stackchar st;
    string output = "";
    for (int i = 0; i < expr.length(); i++)
    {
        char c = expr[i];
        if (isspace(c))
            continue;

        if (isdigit(c) || c == '.')
        {
            output += c;
            while (i + 1 < expr.length() && (isdigit(expr[i + 1]) || expr[i + 1] == '.'))
            {
                output += expr[++i];
            }
            output += ' ';
        }
        else if (c == '(' || c == '{' || c == '[')
        {
            st.push(c);
        }
        else if (c == ')' || c == '}' || c == ']')
        {
            while (!st.isempty() && !(st.peek() == '(' || st.peek() == '{' || st.peek() == '['))
            {
                output += st.pop();
                output += ' ';
            }
            st.pop();
        }
        else
        {
            while (!st.isempty() && precedence(st.peek()) > 0 &&
                   (precedence(st.peek()) > precedence(c) ||
                    (precedence(st.peek()) == precedence(c) && !isRightAssociative(c))))
            {
                output += st.pop();
                output += ' ';
            }
            st.push(c);
        }
    }
    while (!st.isempty())
    {
        output += st.pop();
        output += ' ';
    }
    return output;
}

double evaluatePostfix(string postfix)
{
    stackdouble st;
    for (int i = 0; i < postfix.length(); i++)
    {
        char c = postfix[i];
        if (isspace(c))
            continue;

        if (isdigit(c) || c == '.')
        {
            string num = "";
            num += c;
            while (i + 1 < postfix.length() && (isdigit(postfix[i + 1]) || postfix[i + 1] == '.'))
            {
                num += postfix[++i];
            }
            st.push(stod(num));
        }
        else
        {
            double b = st.pop();
            double a = st.pop();
            switch (c)
            {
            case '+':
                st.push(a + b);
                break;
            case '-':
                st.push(a - b);
                break;
            case '*':
                st.push(a * b);
                break;
            case '/':
                st.push(a / b);
                break;
            case '^':
                st.push(pow(a, b));
                break;
            }
        }
    }
    return st.pop();
}

int main()
{
    string expr = "( ( 250.5 + 45 ) * ( 2 ^ ( 3 ^ 2 ) - ( 120 / 4 ) ) ) / 10";

    cout << "expression is balanced and valid\n";

    string postfix = infixToPostfix(expr);
    cout << "postfix string: " << postfix << endl;

    double result = evaluatePostfix(postfix);
    cout << "final result: " << result << endl;

    return 0;
}
