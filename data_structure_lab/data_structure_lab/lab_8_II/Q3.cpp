#include <iostream>
#include <string>
using namespace std;

class Node {
public:
  string folder;
   Node* left;
   Node* right;

  
    Node(string name) {
 folder = name;
  left = NULL;
   right = NULL;
    }
};


void inorder(Node* root) {
    if (root == NULL)
  return;

 inorder(root->left);
    cout << root->folder << " ";
    inorder(root->right);
}


void preorder(Node* root) {
    if (root == NULL)
   return;

cout << root->folder << " ";
  preorder(root->left);
  preorder(root->right);
}


void postorder(Node* root) {
    if (root == NULL)
   return;

  postorder(root->left);
  postorder(root->right);
  cout << root->folder << " ";
}

int main() {

Node* root = new Node("Computer");

Node* documents = new Node("Documents");
Node* downloads = new Node("Downloads");
Node* pictures = new Node("Pictures");
Node* videos = new Node("Videos");
Node* projects = new Node("Projects");
Node* music = new Node("Music");

root->left = documents;
root->right = downloads;

documents->left = pictures;
documents->right = videos;

downloads->left = projects;
downloads->right = music;

 cout << "In-order Traversal:\n";
 inorder(root);

 cout << "\n\nPre-order Traversal:\n";
 preorder(root);

 cout << "\n\nPost-order Traversal:\n";
 postorder(root);

cout << endl;

    return 0;
}
