
#include <iostream>
#include "BST.h"
using namespace std;

int main() {
    BinarySearchTree<int> bst;
    int choice, value;

    do {
        cout << "\n===== BINARY SEARCH TREE =====\n";
        cout << "1. Insert Node\n";
        cout << "2. Search Node\n";
        cout << "3. Delete Node\n";
        cout << "4. In-order Traversal\n";
        cout << "5. Pre-order Traversal\n";
        cout << "6. Post-order Traversal\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {

            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                bst.insert(value);
                cout << "Node inserted successfully!\n";
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> value;

                if (bst.search(value))
                    cout << "Value found in BST!\n";
                else
                    cout << "Value not found!\n";
                break;

            case 3:
                cout << "Enter value to delete: ";
                cin >> value;
                bst.remove(value);
                cout << "Delete operation completed.\n";
                break;

            case 4:
                cout << "In-order Traversal: ";
                bst.displayInOrder();
                break;

            case 5:
                cout << "Pre-order Traversal: ";
                bst.displayPreOrder();
                break;

            case 6:
                cout << "Post-order Traversal: ";
                bst.displayPostOrder();
                break;

            case 7:
                cout << "Exiting BST Program...\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
