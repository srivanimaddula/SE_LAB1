/*
Given the head of a singly linked list, return true if it is a palindrome or false otherwise.

Constraints:
•	The number of nodes in the list is in the range [1, 105].
•	0 <= Node.val <= 9

Sample input1:
1 2 2 1
Sample output1:
true
Sample input2:
1 2
Sample output2:
false


*/

#include <iostream>

using namespace std;

class Node {
    public:
    int data;
    Node* p;
    
    Node(int a) {
        data = a;
        p = nullptr;
    }
};

class SLL {
    public:
    Node* sp;
    
    SLL() {
        sp = nullptr;
    }
    
    void add(Node* n) {
        Node* tp = sp;
        
        if(sp == nullptr) {
            sp = n;
        }
        else {
            while(tp->p != nullptr) {
                tp = tp->p;
            }
            
            tp->p = n;
        }
    }
    
    void printLL() {
        Node* tp = sp;
        while(tp != nullptr) {
            cout<< tp->data << " ";
            tp = tp->p;
        }
    }
};

int main() {
    int x;
    SLL l;
    
    while(cin >> x) {
        l.add(new Node(x));
    }
    
    int n = 0;
    
    Node *tp = l.sp;
    while(tp != nullptr) {
        n = n + 1;
        tp = tp->p;
    }
    
    bool b = true;
    
    for(int i=0;i<n/2;i++) {
        tp = l.sp;
        int first = 0, last = 0;
        for(int j=0;j<i;j++) {
            tp = tp->p;
        }
        
        first = tp->data;
        
        for(int j=i;j<n-1-i;j++) {
            tp = tp->p;
        }
        
        last = tp->data;
        
        if(first != last) {
            b = false;
            break;
        }
    }
    
    if(b) {
        cout << "true";
    }
    else {
        cout << "false";
    }
    
    return 0;
}