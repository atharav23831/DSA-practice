#include <iostream>
#include <stack>
#include <sstream>
using namespace std;

int evaluatePostfix(string expr) {
    stack<float> s;
    stringstream ss(expr);
    string token;
    while (ss >> token) {
        if (isdigit(token[0])) {
            s.push(stoi(token));
        } else {
            float b = s.top(); s.pop();
            float a = s.top(); s.pop();
            float result;
            if (token == "+") result = a + b;
            else if (token == "-") result = a - b;
            else if (token == "*") result = a * b;
            else if (token == "/") result = a / b;
            s.push(result);
        }
    }
    return s.top();
}
int main() {
    string postfix = "7 3 - 2 / 8 * 13 5 - /";
    float result = evaluatePostfix(postfix);
    cout << "\nResult of expression (7 - 3)/2 * 8 / (13 - 5): " << result << endl;
    return 0;
}
