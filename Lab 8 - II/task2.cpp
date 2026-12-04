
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
    void postorder(Node* node) {
        if (node == nullptr) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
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
    void findMinimum() {
        if (root == nullptr) {
            cout << "Tree is empty." << endl;
            return;
        }
        Node* current = root;
        while (current->left != nullptr)
            current = current->left;
        cout << "Minimum value: " << current->data << endl;
    }
    void findMaximum() {
        if (root == nullptr) {
            cout << "Tree is empty." << endl;
            return;
        }
        Node* current = root;
        while (current->right != nullptr)
            current = current->right;
        cout << "Maximum value: " << current->data << endl;
    }
    void search(int value) {
        Node* current = root;
        while (current != nullptr) {
            if (value == current->data) {
                cout << value << " found in the BST." << endl;
                return;
            }
            if (value < current->data)
                current = current->left;
            else
                current = current->right;
        }
        cout << value << " not found in the BST." << endl;
    }
    void displayPostorder() {
        postorder(root);
        cout << endl;
    }
};
int main() {
    BinarySearchTree tree;
    int values[] = {21, 17, 12, 7, 5, 40, 84, 29, 38, 11, 91, 47, 71, 55};
    int size = sizeof(values) / sizeof(values[0]);
    tree.insertSeries(values, size);
    tree.findMinimum();
    tree.findMaximum();
    tree.search(38);
    cout << "Postorder Traversal: ";
    tree.displayPostorder();
    return 0;
}
