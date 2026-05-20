#include <bits/stdc++.h>
using namespace std;

// Definition of tree node
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// Function to find height of binary tree
int height(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    int LH = height(root->left);
    int RH = height(root->right);
    return 1 + max(LH, RH);   
}

int main() {
    // Creating a sample tree
    /*
            1
           / \
          2   3
         /
        4
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    cout << "Height of the tree: " << height(root) << endl;

    return 0;
}
