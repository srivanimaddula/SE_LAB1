/*
Given the head of a singly linked list, reverse the list, and return the reversed list.

Constraints:
•	The number of nodes in the list is the range [0, 5000].
•	-5000 <= Node.val <= 5000

Sample Input:
1 2 3   
Sample Output:
3 2 1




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
    
    Node* prev = nullptr;
    Node* current = l.sp;
    Node* next = nullptr;
    
    while(current != nullptr) {
        next = current->p;     
        current->p = prev;     
        prev = current;        
        current = next;        
    }
    
    l.sp = prev;
    
    l.printLL();
    
    return 0;
}