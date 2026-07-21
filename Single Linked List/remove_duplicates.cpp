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

    void add(int val) {
        Node* n = new Node(val);

        if (sp == nullptr) {
            sp = n;
        } else {
            Node* tp = sp;
            while (tp->p != nullptr) {
                tp = tp->p;
            }
            tp->p = n;
        }
    }

    void removeDuplicates() {
        map<int, int> freq;

        Node* tp = sp;
        while (tp != nullptr) {
            freq[tp->data]++;
            tp = tp->p;
        }

        Node dummy(0);
        dummy.p = sp;

        Node* prev = &dummy;
        Node* curr = sp;

        while (curr != nullptr) {
            if (freq[curr->data] > 1) {
                prev->p = curr->p;
                delete curr;
                curr = prev->p;
            } else {
                prev = curr;
                curr = curr->p;
            }
        }

        sp = dummy.p;
    }

    void printLL() {
        Node* tp = sp;
        while (tp != nullptr) {
            cout << tp->data << " ";
            tp = tp->p;
        }
    }
};

int main() {
    SLL l;
    int x;

    while (cin >> x) {
        l.add(x);
    }

    l.removeDuplicates();
    l.printLL();

    return 0;
}