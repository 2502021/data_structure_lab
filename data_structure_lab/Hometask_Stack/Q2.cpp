
#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <cctype>
using namespace std;

class Stack {
private:
    int arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void PUSH(int value) {
        arr[++top] = value;
    }

    int POP() {
        return arr[top--];
    }

    bool isEmpty() {
        return top == -1;
    }
};

int evaluatePostfix(string exp) {
    Stack s;
    stringstream ss(exp);
    string token;

    while (ss >> token) {

        if (isdigit(token[0])) {
            s.PUSH(atoi(token.c_str()));
        }
        else {
            int b = s.POP();
            int a = s.POP();

            switch (token[0]) {

                case '+':
                    s.PUSH(a + b);
                    break;

                case '-':
                    s.PUSH(a - b);
                    break;

                case '*':
                    s.PUSH(a * b);
                    break;

                case '/':
                    s.PUSH(a / b);
                    break;
            }
        }
    }

    return s.POP();
}

int main() {
    string expression = "5 6 2 + * 12 4 / -";

    cout << "Postfix Expression: " << expression << endl;

    cout << "Final Result: "
         << evaluatePostfix(expression) << endl;

    return 0;
}

