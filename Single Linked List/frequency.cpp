
/*
Write a CPP Program to find the Linked List Frequency, given the head of a 
singly linked list containing n nodes.The linked list contains k distinct elements.

create and return a new linked list of length k such that:
• Each node in the new list represents the frequency of one distinct element 
  present in the original linked list.
• The frequencies can be returned in any order.
• The original linked list structure does not need to be preserved.

Example:
Input: 1 -> 1 -> 2 -> 1 -> 2 -> 3
Frequencies:
1 occurs 3 times
2 occurs 2 times
3 occurs 1 time
Output can be:
3 -> 2 -> 1
Sample input:
6
1 1 2 1 2 3
Sample output:
3 2 1



*/

#include <iostream>
#include <unordered_map>
using namespace std;
class Node
{
    public:
    Node* p;
    int data;
    public:
    Node(int x)
    {
        data = x;
        p=nullptr;
    }
};
class LL
{
    public:
    Node* sp;
    unordered_map<int,int> freq;
    public:
    LL()
    {
       sp = nullptr;
    }
    void insert(int a)
    {


        Node* newnode = new Node(a);
        if(sp==nullptr) {
            sp = newnode;
        }
        else {
            Node* tp = sp;
            while(tp->p!=nullptr) {
                tp = tp->p;
            }
            tp->p=newnode;
        }
    }
    //unordered_map<int,int> frequency()
    void frequency()
    {
        Node* tp = sp;
        while(tp != nullptr) {
            freq[tp->data]++;
            tp = tp->p;
        }
        //return freq;
        
    }
    void print()
    {
        for(auto i:freq) {
            cout << i.second << " ";
        }
    }

};

int main() {
    int n,value;
    cin >> n;
    LL* l=new LL();
    for(int i=0;i<n;i++) {
        cin >> value;
        l->insert(value);
    }
    l->frequency();
    l->print();
}