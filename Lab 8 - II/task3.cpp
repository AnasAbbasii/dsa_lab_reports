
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
    Node* findMin(Node* node) {
        while (node != nullptr && node->left != nullptr)
            node = node->left;
        return node;
    }
    Node* deleteNode(Node* node, int value) {
        if (node == nullptr)
            return nullptr;
        if (value < node->data)
            node->left = deleteNode(node->left, value);
        else if (value > node->data)
            node->right = deleteNode(node->right, value);
        else {
            if (node->left == nullptr && node->right == nullptr) {
                delete node;
                return nullptr;
            }
            else if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            }
            else if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            }
            Node* successor = findMin(node->right);
            node->data = successor->data;
            node->right = deleteNode(node->right, successor->data);
        }
        return node;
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
    void remove(int value) {
        root = deleteNode(root, value);
    }
    void displayInorder() {
        inorder(root);
        cout << endl;
    }
};
int main() {
    BinarySearchTree tree;
    int values[] = {13, 7, 3, 8, 15, 14, 19, 18};
    int size = sizeof(values) / sizeof(values[0]);
    tree.insertSeries(values, size);
    cout << "Original BST: ";
    tree.displayInorder();
    tree.remove(8);
    cout << "After deleting leaf node 8: ";
    tree.displayInorder();
    tree.remove(18);
    cout << "After deleting node 18: ";
    tree.displayInorder();
    tree.remove(13);
    cout << "After deleting node 13: ";
    tree.displayInorder();
    return 0;
}
