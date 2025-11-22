#include <iostream>
#include <stack>
#include <cctype>
using namespace std;

// Function to apply an operator on two numbers
int apply(int a, int b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') return a / b;   // assume valid
    return 0;
}

// Function to check operator priority
int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int evaluate(string s) {
    stack<int> values;   // stores numbers
    stack<char> ops;     // stores operators

    for (int i = 0; i < s.length(); i++) {

        // Skip spaces
        if (s[i] == ' ')
            continue;

        // If digit → read full number
        if (isdigit(s[i])) {
            int num = 0;
            while (i < s.length() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            i--;            // step back+
            values.push(num);
        }

        // '(' goes directly on operator stack
        else if (s[i] == '(') {
            ops.push(s[i]);
        }

        // ')' → solve until '('
        else if (s[i] == ')') {
            while (!ops.empty() && ops.top() != '(') {
                int b = values.top(); values.pop();
                int a = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(apply(a, b, op));
            }
            ops.pop();  // Remove '('
        }

        // Operator
        else {
            // Solve previous operators of higher or equal precedence
            while (!ops.empty() && prec(ops.top()) >= prec(s[i])) {
                int b = values.top(); values.pop();
                int a = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(apply(a, b, op));
            }

            ops.push(s[i]);
        }
    }

    // Solve remaining operators
    while (!ops.empty()) {
        int b = values.top(); values.pop();
        int a = values.top(); values.pop();
        char op = ops.top(); ops.pop();
        values.push(apply(a, b, op));
    }

    return values.top();
}

int main() {
    string expr;
    cout << "Enter expression: ";
    getline(cin, expr);
    cout << "Answer = " << evaluate(expr);
}
