#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};
class BinarySearchTree {
private:
    Node* root;
    void inorder(Node* node) {
        if (node == nullptr) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }
public:
    BinarySearchTree() {
        root = nullptr;
    }
    void insert(int value) {
        Node* newNode = new Node(value);
        if (root == nullptr) {
            root = newNode;
            return;
        }
        Node* current = root;
        Node* parent = nullptr;
        while (current != nullptr) {
            parent = current;
            if (value < current->data)
                current = current->left;
            else if (value > current->data)
                current = current->right;
            else {
                delete newNode;
                return;
            }
        }
        if (value < parent->data)
            parent->left = newNode;
        else
            parent->right = newNode;
    }
    void insertSeries(int arr[], int size) {
        for (int i = 0; i < size; i++)
            insert(arr[i]);
    }
    void displayInorder() {
        inorder(root);
        cout << endl;
    }
};
int main() {
    BinarySearchTree tree;
    int values[] = {38, 14, 52, 11, 13, 40, 84, 29, 39, 71, 95, 55, 47};
    int size = sizeof(values) / sizeof(values[0]);
    tree.insertSeries(values, size);
    cout << "Inorder Traversal: ";
    tree.displayInorder();
    return 0;
}
