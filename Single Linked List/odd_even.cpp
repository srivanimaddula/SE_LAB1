/*
Given the head of a singly linked list, group all the nodes with odd indices together followed by the nodes with even indices, and return the reordered list.
The first node is considered odd, and the second node is even, and so on.
Note that the relative order inside both the even and odd groups should remain as it was in the input.

Constraints:
	The number of nodes in the linked list is in the range [0, 104].
    -106 <= Node.val <= 106

Sample Input:
2 1 3 5 6 4 7 
Sample Output:
2 3 6 7 1 5 4 

*/

#include <iostream>
#include <string>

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
    
    SLL l;
    
    int x = 0;
    
    while (cin >> x) {
        l.add(new Node(x));
    }
    
    Node *tp = l.sp;
    int count = 0;
    
    SLL e, o;
    
    while(tp != nullptr) {
        Node*next = tp->p;
        tp->p = nullptr;
        
        if(count%2 == 0) {
            e.add(tp);
        }
        else {
            o.add(tp);
        }
        
        count++;
        tp = next;
    }
    
    tp = e.sp;
    while(tp->p != nullptr) {
        tp = tp->p;
    }
    
    tp->p = o.sp;
    
    e.printLL();
    
    return 0;
}