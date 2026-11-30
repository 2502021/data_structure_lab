
#include <iostream>
using namespace std;

class TwoStacks {
private:
    int arr[10];
    int top1;
    int top2;

public:
    TwoStacks() {
 top1 = -1;
   top2 = 10;
    }

    void PUSH1(int value) {
     if (top1 + 1 == top2) {
    cout << "Stack Overflow!" << endl;
   return;
    }

  arr[++top1] = value;
    }

    void PUSH2(int value) {
  if (top1 + 1 == top2) {
    cout << "Stack Overflow!" << endl;
   return;
        }
  arr[--top2] = value;
    }

    int POP1() {
    if (top1 == -1) {
    cout << "Stack 1 is Empty!" << endl;
    return -1;
    }

    return arr[top1--];
    }

    int POP2() {
    if (top2 == 10) {
    cout << "Stack 2 is Empty!" << endl;
  return -1;
    }

    return arr[top2++];
    }

    int TOP1() {
   if (top1 == -1)
    return -1;
  return arr[top1];
    }

    int TOP2() {
   if (top2 == 10)
    return -1;

 return arr[top2];
    }

    void display() {
    cout << "\nAvailable Books (Stack 1): ";
 for (int i = 0; i <= top1; i++) {
   cout << arr[i] << " ";
    }
   cout << "\nReturned Books (Stack 2): ";

   for (int i = 9; i >= top2; i--) {
  cout << arr[i] << " ";
  }

   cout << endl;
    }
};

int main() {
    TwoStacks s;

    s.PUSH1(101);
    s.PUSH1(102);
    s.PUSH1(103);


    s.PUSH2(201);
    s.PUSH2(202);
    s.PUSH2(203);

    s.display();

    cout << "\nTop of Stack 1: " << s.TOP1();
    cout << "\nTop of Stack 2: " << s.TOP2();

    cout << "\n\nPopped from Stack 1: " << s.POP1();
    cout << "\nPopped from Stack 2: " << s.POP2();

    s.display();

    return 0;
}

