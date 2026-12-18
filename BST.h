
#ifndef BST_H
#define BST_H

#include <iostream>
using namespace std;

template <typename T>
class BinarySearchTree {
private:

    // Node structure
    struct Node {
        T data;
        Node* left;
        Node* right;

        Node(T value) {
            data = value;
            left = nullptr;
            right = nullptr;
        }
    };

    Node* root;

    // Insert a node
    Node* insertNode(Node* node, T value) {
        if (node == nullptr)
            return new Node(value);

        if (value < node->data)
            node->left = insertNode(node->left, value);
        else if (value > node->data)
            node->right = insertNode(node->right, value);

        return node;
    }

    // Search for a value
    bool searchNode(Node* node, T value) const {
        if (node == nullptr)
            return false;

        if (node->data == value)
            return true;

        if (value < node->data)
            return searchNode(node->left, value);

        return searchNode(node->right, value);
    }

    // Find minimum node
    Node* findMin(Node* node) {
        while (node != nullptr && node->left != nullptr)
            node = node->left;

        return node;
    }

    // Delete a node
    Node* deleteNode(Node* node, T value) {
        if (node == nullptr)
            return nullptr;

        if (value < node->data) {
            node->left = deleteNode(node->left, value);
        }
        else if (value > node->data) {
            node->right = deleteNode(node->right, value);
        }
        else {
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            }
            else if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            Node* temp = findMin(node->right);
            node->data = temp->data;
            node->right = deleteNode(node->right, temp->data);
        }

        return node;
    }

    // In-order traversal
    void inOrder(Node* node) const {
        if (node != nullptr) {
            inOrder(node->left);
            cout << node->data << " ";
            inOrder(node->right);
        }
    }

    // Pre-order traversal
    void preOrder(Node* node) const {
        if (node != nullptr) {
            cout << node->data << " ";
            preOrder(node->left);
            preOrder(node->right);
        }
    }

    // Post-order traversal
    void postOrder(Node* node) const {
        if (node != nullptr) {
            postOrder(node->left);
            postOrder(node->right);
            cout << node->data << " ";
        }
    }

    // Free all allocated memory
    void clear(Node* node) {
        if (node != nullptr) {
            clear(node->left);
            clear(node->right);
            delete node;
        }
    }

public:

    BinarySearchTree() {
        root = nullptr;
    }

    // Prevent unsafe copying of tree pointers
    BinarySearchTree(const BinarySearchTree&) = delete;
    BinarySearchTree& operator=(const BinarySearchTree&) = delete;

    ~BinarySearchTree() {
        clear(root);
    }

    void insert(T value) {
        root = insertNode(root, value);
    }

    bool search(T value) const {
        return searchNode(root, value);
    }

    void remove(T value) {
        root = deleteNode(root, value);
    }

    void displayInOrder() const {
        inOrder(root);
        cout << endl;
    }

    void displayPreOrder() const {
        preOrder(root);
        cout << endl;
    }

    void displayPostOrder() const {
        postOrder(root);
        cout << endl;
    }
};

#endif
