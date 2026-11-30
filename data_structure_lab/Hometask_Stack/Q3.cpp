
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
    data = value;
    next = NULL;
    }
};

class Stack {
private:
    Node* top;

public:
    Stack() {
    top = NULL;
    }

    void PUSH(int value) {
   Node* newNode = new Node(value);
   newNode->next = top;
  top = newNode;
    }

    int POP() {
    if (top == NULL)
    return -1;

  Node* temp = top;
  int value = temp->data;

   top = top->next;
   delete temp;
     
return value;
    }

    int TOP() {
   if (top == NULL)
   return -1;

  return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }

    ~Stack() {
    while (!isEmpty()) {
   POP();
    }
    }
};

int main() {
    int temp[] = {30, 35, 28, 40, 32};
    int n = 5;

    int result[5];

    Stack s;

    for (int i = n - 1; i >= 0; i--) {

  while (!s.isEmpty() && s.TOP() <= temp[i]) {
    s.POP();
   }

   if (s.isEmpty()) {
    result[i] = -1;
    }
   else {
    result[i] = s.TOP();
  }

   s.PUSH(temp[i]);
    }

    cout << "Temperature Readings: ";

    for (int i = 0; i < n; i++) {
  cout << temp[i] << " ";
    }

    cout << "\nNext Greater Elements: ";

    for (int i = 0; i < n; i++) {
 cout << result[i] << " ";
    }
  cout << endl;

    return 0;
}

