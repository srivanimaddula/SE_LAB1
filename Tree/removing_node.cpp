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

Node* search(Node *root, int val, Node*& parent) {
    if(root == nullptr) return nullptr;
    if(root->data == val) return root;

    else if(root->data > val) {
        parent = root;
        return search(root->left, val, parent);
    }
    else {
        parent = root;
        return search(root->right, val, parent);
    }
}

Node* getSuccessor(Node* curr, Node*& parent) {
    if(curr == nullptr) return nullptr;
    if(curr->right == nullptr) return nullptr;
    if(curr->right->left == nullptr) {
        parent = curr;
        return curr->right;
    }
    else {
        curr = curr->right;
        parent = curr;
        while(parent->left->left != nullptr) {
            parent = parent->left;
            curr = curr->left;
        }
        return curr->left;
    }
}

Node* getPredecessor(Node* curr) {
    curr = curr->left;
    while(curr->right != nullptr) {
        curr = curr->right;
    }
    return curr;
}

Node* delNode(Node* root, int x) {
    Node* parent = nullptr;
    Node* target = search(root, x, parent);
    
    if(target == nullptr) return root;
    if(target->left == nullptr && target->right == nullptr) {
        if(parent->left == target) {
            delete target;
            parent->left = nullptr;
        }
        else {
            delete target;
            parent->right = nullptr;
        }
    }

    else if(target->left != nullptr && target->right == nullptr) {
        if(parent->left == target) {
            parent->left = target->left;
            delete target;
        }
        else {
            parent->right = target->left;
            delete target;
        }
    }

    else if(target->left == nullptr && target->right != nullptr) {
        if(parent->left == target) {
            parent->left = target->right;
            delete target;
        }
        else {
            parent->right = target->right;
            delete target;
        }
    }
    else {
        Node* sp = nullptr;
        Node* succ = getSuccessor(target, sp);
        target->data = succ->data;
        sp->right = succ->right;
        delete succ;
    }
    
    return root;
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

    delNode(root, 10);

    inprint(root);
    cout << endl;
    preprint(root);
    cout << endl;
    postprint(root);

    return 0;
}