
#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};
class BST {
private:
    Node* root;
public:
    BST() {
        root = NULL;
    }
    Node* insert(Node* current, int value) {
        if (current == NULL) {
            return new Node(value);
        }
        if (value < current->data) {
            current->left = insert(current->left, value);
        }
        else if (value > current->data) {
            current->right = insert(current->right, value);
        }
        return current;
    }
    void insert(int value) {
        root = insert(root, value);
    }
    void inorderTraversal(Node* current) {
        if (current == NULL) {
            return;
        }
        inorderTraversal(current->left);
        cout << current->data << " ";
        inorderTraversal(current->right);
    }
    void inorderTraversal() {
        inorderTraversal(root);
    }
};
int main() {
    BST tree;
    int series[] = {38, 14, 52, 11, 13, 40, 84, 29, 39, 71, 95, 55, 47};
    int size = sizeof(series) / sizeof(series[0]);
    for (int i = 0; i < size; i++) {
        tree.insert(series[i]);
    }
    cout << "Inorder Traversal: ";
    tree.inorderTraversal();
    cout << endl;
    return 0;
}