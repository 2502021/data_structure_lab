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

    Node* insertNode(Node* node, int value) {
        if (node == NULL)
            return new Node(value);

        if (value < node->id)
            node->left = insertNode(node->left, value);
        else if (value > node->id)
            node->right = insertNode(node->right, value);
        else
            cout << "Duplicate product ID!" << endl;

        return node;
    }

    bool searchNode(Node* node, int value) {
        if (node == NULL)
            return false;

        if (node->id == value)
            return true;

        if (value < node->id)
            return searchNode(node->left, value);

        return searchNode(node->right, value);
    }

    Node* findMin(Node* node) {
        while (node->left != NULL)
            node = node->left;

        return node;
    }

    Node* deleteNode(Node* node, int value) {
        if (node == NULL)
            return NULL;

        if (value < node->id) {
            node->left = deleteNode(node->left, value);
        }
        else if (value > node->id) {
            node->right = deleteNode(node->right, value);
        }
        else {
            if (node->left == NULL) {
                Node* temp = node->right;
                delete node;
                return temp;
            }

            if (node->right ==NULL) {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            Node* temp = findMin(node->right);
            node->id = temp->id;
            node->right = deleteNode(node->right, temp->id);
        }

        return node;
    }

    void inorder(Node* node) {
        if (node == NULL)
            return;

        inorder(node->left);
        cout << node->id << " ";
        inorder(node->right);
    }

    void preorder(Node* node) {
        if (node == NULL)
            return;

        cout << node->id << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) {
        if (node == NULL)
            return;

        postorder(node->left);
        postorder(node->right);
        cout << node->id << " ";
    }

    void clear(Node* node) {
        if (node == NULL)
            return;

        clear(node->left);
        clear(node->right);
        delete node;
    }

public:
    BST() {
        root = NULL;
    }

    ~BST() {
        clear(root);
    }

    void insert(int value) {
        root = insertNode(root, value);
    }

    void search(int value) {
        if (searchNode(root, value))
            cout << "Product Found" << endl;
        else
            cout << "Product Not Found" << endl;
    }

    void remove(int value) {
        if (!searchNode(root, value)) {
            cout << "Product Not Found" << endl;
            return;
        }

        root = deleteNode(root, value);
        cout << "Product Deleted Successfully" << endl;
    }

    void displayInorder() {
        inorder(root);
        cout << endl;
    }

    void displayPreorder() {
        preorder(root);
        cout << endl;
    }

    void displayPostorder() {
        postorder(root);
        cout << endl;
    }
};

int main() {
    BST tree;
    int choice, id;

    do {
        cout << "\n--- Online Store Inventory ---" << endl;
        cout << "1. Insert Product ID" << endl;
        cout << "2. Search Product ID" << endl;
        cout << "3. Delete Product ID" << endl;
        cout << "4. Display In-order" << endl;
        cout << "5. Display Pre-order" << endl;
        cout << "6. Display Post-order" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Product ID: ";
            cin >> id;
            tree.insert(id);
            break;

        case 2:
            cout << "Enter Product ID to search: ";
            cin >> id;
            tree.search(id);
            break;

        case 3:
            cout << "Enter Product ID to delete: ";
            cin >> id;
            tree.remove(id);
            break;

        case 4:
            cout << "In-order: ";
            tree.displayInorder();
            break;

        case 5:
            cout << "Pre-order: ";
            tree.displayPreorder();
            break;

        case 6:
            cout << "Post-order: ";
            tree.displayPostorder();
            break;

        case 7:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 7);

    return 0;
}
