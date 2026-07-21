#include <iostream>
#include <string>

using namespace std;

class Node {
public:
    int data;
    Node *next;
	Node *prev;
    
    Node(int i) {
        data = i;
        next = nullptr;
		prev = nullptr;
    }
};

class DLL {
public:
    Node *sp = nullptr;
    
    void add(Node *n) {
        if(sp == nullptr) {
            sp = n;
        }
        else {
            Node *tp = sp;
            while(tp->next != nullptr) {
                tp = tp->next;
            }
            tp->next = n;
			n->prev = tp;
        }
    }
	
	void printLL() {
		Node* tp = sp;
		
		while(tp->next != nullptr) {
			cout << tp->data <<endl;
			tp = tp->p;
		}

		cout << tp->data <<endl;
	}
};

int main() {
    int n;
    cin>>n;
    cin.ignore();
    
    string s;
    getline(cin, s;)
    
    size_t pos = s.find(" ");
    for(int i=0;i<n;i++) {
        string sub = s.substr();
    }
    
    SLL l;
    l.add(&n);
    l.add(&n1);
    l.add(&n2);
    
    
    
    return 0;
}