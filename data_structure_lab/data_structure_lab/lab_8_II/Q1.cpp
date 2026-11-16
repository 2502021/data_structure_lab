
#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string name;
    Node* left;
    Node* right;

    Node(string n) {
 name = n;
  left =  NULL;
  right = NULL;
    }
};

void display(Node* root) {
    if (root == NULL)
  return;

 cout << "Member: " << root->name;

    cout << "\nLeft Child: ";
    if (root->left != NULL)
  cout << root->left->name;
    else
    cout << "None";

    cout << "\nRight Child: ";
    if (root->right != NULL)
  cout << root->right->name;
    else
  cout << "None";
    cout << "\n----------------------\n";
    display(root->left);
    display(root->right);
}

int main() {

Node* hod = new Node("Dr. Ahmed (HOD)");

    Node* coordinator1 = new Node("Mr. Ali (Coordinator)");
    Node* coordinator2 = new Node("Ms. Sara (Coordinator)");

    Node* faculty1 = new Node("Mr. Usman (Faculty)");
    Node* faculty2 = new Node("Ms. Ayesha (Faculty)");
    Node* faculty3 = new Node("Mr. Bilal (Faculty)");
    Node* faculty4 = new Node("Ms. Hina (Faculty)");

    hod->left = coordinator1;
    hod->right = coordinator2;

    coordinator1->left = faculty1;
    coordinator1->right = faculty2;

    coordinator2->left = faculty3;
    coordinator2->right = faculty4;

    cout << "UNIVERSITY DEPARTMENT HIERARCHY\n";
    cout << "===============================\n";

    display(hod);

    return 0;
}

