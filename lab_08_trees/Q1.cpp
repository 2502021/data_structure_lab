#include <iostream>
using namespace std;

class Node {
public:
    string name;
    Node* left;
    Node* right;

    Node(string n) {
        name = n;
     left = right = NULL;
    }
};

void display(Node* root) {
    if (root == NULL)
        return;

    cout << "Person: " << root->name << endl;

    cout << "Left Child: ";
     if (root->left != NULL)
        cout << root->left->name << endl;
    else
        cout << "None" << endl;

    cout << "Right Child: ";
    if (root->right != NULL)
        cout << root->right->name << endl;
    else
        cout << "None" << endl;

    cout << endl;

    display(root->left);
    display(root->right);
}

int main() {
    Node* root = new Node("Grandfather");

    root->left = new Node("Father");
    root->right = new Node("Uncle");

    root->left->left = new Node("Ali");
    root->left->right = new Node("Sara");

    root->right->left = new Node("Ahmed");
    root->right->right = new Node("Ayesha");

    display(root);

    return 0;
}
