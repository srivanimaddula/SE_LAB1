/*
Given the head of a linked list, find all the values that appear more than once in the list and delete the nodes that have any of those values.
Return the linked list after the deletions.

 Constraints:
•	The number of nodes in the list is in the range [1, 105]
•	1 <= Node.val <= 105

Sample input:
3 2 2 1 3 2 4 
Sample output:
1 4


*/

#include <iostream>
#include <string>
#include <map>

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
    string s;
    getline(cin, s);
    
    SLL l;
    
    size_t pos = s.find(" ");
    while(pos != string::npos)
    {
        if(pos != string::npos) {
            string sub = s.substr(0, pos);
            s.erase(0, 2);
            l.add(new Node(stoi(sub)));
            
            pos = s.find(" ");
        }
        else {
            continue;
        }
    }
    
    string sub = s.substr(0, pos);
    s.erase(0, 2);
    l.add(new Node(stoi(sub)));
    
    map <int, int> m;
    
    Node* tp = l.sp;
    while(tp != nullptr) {
        m[tp->data]++;
        tp = tp->p;
    }
    
    tp = l.sp;
    Node *next = tp->p;
    while(next != nullptr) {
        if(m[next->data] != 1) {
            
            m[next->data]--;
            tp->p = next->p;
            next->p = nullptr;
            next = tp->p;
            
        }
        else {
            tp = tp->p;
            next = tp->p;
        }
    }
    
    tp = l.sp;
    if(m[l.sp->data] != 1) {
        l.sp = tp->p;
        tp->p = nullptr;
    }
    
    l.printLL();
    
    
    return 0;
}