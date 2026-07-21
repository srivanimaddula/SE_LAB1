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

void dfs(int* a) {
    
}

int main() {
    int a = [10, 8, 6, 3, 1, 0, 20, 100];

    dfs(a);
}