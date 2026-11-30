
#include <iostream>
using namespace std;

class Stack {
private:
    char arr[100];
    int top;

public:
    Stack() {
  top = -1;
    }

    void PUSH(char ch) {
    arr[++top] = ch;
    }

    char POP() {
   return arr[top--];
    }

    char TOP() {
  return arr[top];
    }

    bool isEmpty() {
   return top == -1;
    }
};

bool isBalanced(string exp) {
    Stack s;

    for (int i = 0; i < exp.length(); i++) {
  char ch = exp[i];

  if (ch == '(' || ch == '{' || ch == '[') {
    s.PUSH(ch);
     }
   else if (ch == ')' || ch == '}' || ch == ']') {

   if (s.isEmpty())
    return false;

   char temp = s.TOP();

  if ((ch == ')' && temp == '(') ||
    (ch == '}' && temp == '{') ||
   (ch == ']' && temp == '[')) {
 s.POP();
   }
  else {
  return false;
    }
  }
    }

    return s.isEmpty();
}

int main() {
    string expression = "{[()]}";

    cout << "Expression: " << expression << endl;

    if (isBalanced(expression))
   cout << "Balanced" << endl;
    else
   cout << "Not Balanced" << endl;

    return 0;
}

