#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

class BST {
    Node* root;

    Node* insert(Node* node, int value) {
        if (node == NULL)
            return new Node(value);

        if (value < node->data)
            node->left = insert(node->left, value);
        else if (value > node->data)
            node->right = insert(node->right, value);
        else
            cout << "Duplicate roll number!" << endl;

        return node;
    }

    void inorder(Node* node) {
        if (node == NULL)
            return;

        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

public:
    BST() {
        root = NULL;
    }

    void insert(int value) {
        root = insert(root, value);
    }

    void display() {
        inorder(root);
        cout << endl;
    }
};

int main() {
    BST tree;

    int values[] = {45, 25, 65, 15, 35, 55, 75};

    for (int i = 0; i < 7; i++)
        tree.insert(values[i]);

    int a, b;

    cout << "Enter two additional roll numbers: ";
    cin >> a >> b;

    tree.insert(a);
    tree.insert(b);

    cout << "Roll numbers in ascending order: ";
    tree.display();

    return 0;
}
