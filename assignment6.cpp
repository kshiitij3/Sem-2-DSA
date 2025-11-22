#include <iostream>
#include <stack>
using namespace std;

class Node {
public:
    int roll;
    string name;
    float marks;
    Node* left;
    Node* right;

    Node(int r, string n, float m) {
        roll = r;
        name = n;
        marks = m;
        left = right = NULL;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = NULL;
    }

    // Insert new student
    Node* insert(Node* root, int roll, string name, float marks) {
        if (root == NULL)
            return new Node(roll, name, marks);

        if (roll < root->roll)
            root->left = insert(root->left, roll, name, marks);
        else if (roll > root->roll)
            root->right = insert(root->right, roll, name, marks);
        else
            cout << "Duplicate Roll Number not allowed!\n";

        return root;
    }

    // Search a student
    Node* search(Node* root, int roll) {
        if (root == NULL || root->roll == roll)
            return root;

        if (roll < root->roll)
            return search(root->left, roll);
        else
            return search(root->right, roll);
    }

    // Find minimum node
    Node* findMin(Node* root) {
        while (root && root->left != NULL)
            root = root->left;
        return root;
    }

    // Delete a student record
    Node* deleteNode(Node* root, int roll) {
        if (root == NULL) return root;

        if (roll < root->roll)
            root->left = deleteNode(root->left, roll);
        else if (roll > root->roll)
            root->right = deleteNode(root->right, roll);
        else {
            if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            Node* temp = findMin(root->right);
            root->roll = temp->roll;
            root->name = temp->name;
            root->marks = temp->marks;
            root->right = deleteNode(root->right, temp->roll);
        }
        return root;
    }

    // Recursive traversals
    void inorder(Node* root) {
        if (root == NULL) return;
        inorder(root->left);
        cout << root->roll << " " << root->name << " " << root->marks << endl;
        inorder(root->right);
    }

    void preorder(Node* root) {
        if (root == NULL) return;
        cout << root->roll << " " << root->name << " " << root->marks << endl;
        preorder(root->left);
        preorder(root->right);
    }

    void postorder(Node* root) {
        if (root == NULL) return;
        postorder(root->left);
        postorder(root->right);
        cout << root->roll << " " << root->name << " " << root->marks << endl;
    }


    // Count total students
    int countNodes(Node* root) {
        if (root == NULL) return 0;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }

    // Find max marks
    void findMaxMinMarks(Node* root, float &maxMarks, float &minMarks) {
        if (root == NULL) return;

        if (root->marks > maxMarks) maxMarks = root->marks;
        if (root->marks < minMarks) minMarks = root->marks;

        findMaxMinMarks(root->left, maxMarks, minMarks);
        findMaxMinMarks(root->right, maxMarks, minMarks);
    }
};

int main() {
    BST tree;
    int choice;

    while (true) {
        cout << "\n--- Student Database Using BST ---\n";
        cout << "1. Insert Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Inorder Traversal\n";
        cout << "5. Preorder Traversal\n";
        cout << "6. Postorder Traversal\n";
        cout << "7. Inorder (Non-Recursive)\n";
        cout << "8. Find Max & Min Marks\n";
        cout << "9. Total Students\n";
        cout << "10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int roll;
            string name;
            float marks;

            cout << "Enter Roll: ";
            cin >> roll;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            tree.root = tree.insert(tree.root, roll, name, marks);
        }

        else if (choice == 2) {
            int roll;
            cout << "Enter Roll to delete: ";
            cin >> roll;
            tree.root = tree.deleteNode(tree.root, roll);
        }

        else if (choice == 3) {
            int roll;
            cout << "Enter Roll to search: ";
            cin >> roll;

            Node* s = tree.search(tree.root, roll);
            if (s)
                cout << "Found: " << s->roll << " " << s->name << " " << s->marks << endl;
            else
                cout << "Student not found!\n";
        }

        else if (choice == 4) tree.inorder(tree.root);
        else if (choice == 5) tree.preorder(tree.root);
        else if (choice == 6) tree.postorder(tree.root);
              else if (choice == 8) {
            float maxMarks = -9999, minMarks = 9999;
            tree.findMaxMinMarks(tree.root, maxMarks, minMarks);
            cout << "Highest Marks: " << maxMarks << endl;
            cout << "Lowest Marks: " << minMarks << endl;
        }

        else if (choice == 9) {
            cout << "Total Students: " << tree.countNodes(tree.root) << endl;
        }

        else if (choice == 10) {
            cout << "Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
