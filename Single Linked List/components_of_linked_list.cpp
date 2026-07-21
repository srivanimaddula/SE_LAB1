/*
You are given the head of a linked list containing unique integer values 
and an integer array nums that is a subset of the linked list values.
Return the number of connected components in nums where two values 
are connected if they appear consecutively in the linked list.
 

sample Input: 
0 1 2 3 4
0 3 1 4
sample Output:2

Constraints:
•	The number of nodes in the linked list is n.
•	1 <= n <= 104
•	0 <= Node.val < n
•	All the values Node.val are unique.
•	1 <= nums.length <= n
•	0 <= nums[i] < n
•	All the values of nums are unique.
*/

#include <iostream>
#include <vector>
#include <sstream>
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
};

int main() {

    SLL l;
    vector<int> v;
    string line;

    getline(cin, line);
    stringstream ss1(line);
    int x;

    while (ss1 >> x) {
        l.add(new Node(x));
    }

    getline(cin, line);
    stringstream ss2(line);

    while (ss2 >> x) {
        v.push_back(x);
    }

    int components = 0;
    Node* tp = l.sp;

    while (tp != nullptr) {

        bool currentInNums = false;
        for (int num : v) {
            if (num == tp->data) {
                currentInNums = true;
                break;
            }
        }

        if (currentInNums) {

            bool nextInNums = false;

            if (tp->p != nullptr) {
                for (int num : v) {
                    if (num == tp->p->data) {
                        nextInNums = true;
                        break;
                    }
                }
            }

            if (tp->p == nullptr || !nextInNums) {
                components++;
            }
        }

        tp = tp->p;
    }

    cout << components;

    return 0;
}