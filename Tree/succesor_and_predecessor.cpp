#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }

    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }

    return root;
}

Node* getSuccessor(Node* curr) {
    curr = curr->right;
    while(curr->left != nullptr) {
        curr = curr->left;
    }
    return curr;
}

Node* getPredecessor(Node* curr) {
    curr = curr->left;
    while(curr->right != nullptr) {
        curr = curr->right;
    }
    return curr;
}

void inprint(Node* root) {
    if(root == nullptr) {
        return;
    }
    inprint(root->left);
    cout << root->data << " ";
    inprint(root->right);
}

void preprint(Node* root) {
    if(root == nullptr) {
        return;
    }
    cout << root->data << " ";
    preprint(root->left);
    preprint(root->right);
}

void postprint(Node* root) {
    if(root == nullptr) {
        return;
    }
    postprint(root->left);
    postprint(root->right);
    cout << root->data << " ";
}

int main() {
    int a[8] = {10, 8, 6, 3, 1, 0, 20, 100};
    int n = sizeof(a) / sizeof(a[0]);

    Node* root = nullptr;
    for (int i = 0; i < n; i++) {
        root = insert(root, a[i]);
    }
    
    Node* m = getSuccessor(root->right);
    Node* p = getPredecessor(root->left);

    cout << m->data << endl;
    cout << p->data << endl;

    inprint(root);
    cout << endl;
    preprint(root);
    cout << endl;
    postprint(root);
    cout << endl;
}