#include <iostream>
using namespace std;

class Node {
public:
    int id;
    Node* left;
    Node* right;

    Node(int value) {
        id = value;
        left = right = NULL;
    }
};

class BST {
    Node* root;

    Node* insert(Node* node, int value) {
        if (node == NULL)
            return new Node(value);

        if (value < node->id)
            node->left = insert(node->left, value);
        else if (value > node->id)
            node->right = insert(node->right, value);

        return node;
    }

public:
    BST() {
        root = NULL;
    }

    void insert(int value) {
        root = insert(root, value);
    }

    void search(int value) {
        Node* current = root;
        int comparisons = 0;

        while (current != NULL) {
            comparisons++;

            if (current->id == value) {
                cout << "Book Found" << endl;
                cout << "Comparisons: "
                     << comparisons << endl;
                return;
            }

            if (value < current->id)
                current = current->left;
            else
                current = current->right;
        }

        cout << "Book Not Found" << endl;
        cout << "Comparisons: "
             << comparisons << endl;
    }
};

int main() {
    BST tree;

    int values[] = {40, 20, 60, 10, 30, 50, 70};

    for (int i = 0; i < 7; i++)
        tree.insert(values[i]);

    int id;

    cout << "Enter Book ID to search: ";
    cin >> id;

    tree.search(id);

    return 0;
}
