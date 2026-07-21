/*
Design a stack that supports push, pop, top, and 
retrieving the minimum element — all in O(1) time.

Operations Required
push(val)   — push element onto stack
pop()       — remove top element
top()       — get top element
getMin()    — retrieve minimum element in O(1)

Real-World Analogy
Imagine a stack of plates where each plate has a sticky note 
showing the minimum price among all plates below it (including itself). 
Even after removing top plates, 
you always know the cheapest plate in the stack instantly.

Input Format:
1.First line contains an integer Q — number of operations.
2.Next Q lines contain one of the following commands:
push x
pop
top
getMinpush 5
Output Format:
1.For every top operation, print the top element.
2.For every getMin operation, print the minimum element in the stack.
3.If pop is performed, print "Popped".
Sample Input:
8
push 5
push 3
push 7
getMin
pop
top
getMin
pop
Sample Output:
3
Popped
3
3
Popped




*/

#include <iostream>
#include <string>

using namespace std;

class Stack {
public:
    int top;
    int capacity;
    int min;
    int *a;
    Stack (int size) {
        capacity = size-1;
        a = new int[capacity];
        top = -1;
    }

    void push(int n) {
        if(full()) {
            
        }
        else {
            top++;
            a[top] = n;
            if(top==0) {
                min = a[top];
            }
            else {
                if(min > a[top]) {
                    min = a[top];
                }
            }
        }
    }
    
    void pop() {
        if(empty()) {
            
        }
        else {
            top--;
            cout << "Popped\n";
        }
    }
    
    bool full() {
        if(capacity <= top) {
            return true;
        }
        else {
            return false;
        }
    }

    bool empty() {
        if(top < 0) {
            return true;
        }
        else {
            return false;
        }
    }

    void display() {
        for(int i=0;i<=top;i++) {
            cout << a[i];
        }
    }
    
    void topofstack() {
        if (empty()) {
            cout << "Stack is empty\n";
            return;
        }
        cout << a[top] << endl;
    }
};

int main() {
    int n;
    cin >> n;
    Stack stack(10);
    for(int i=0;i<n;i++) {
        string s;
        cin >> s;
        if(s=="push") {
            int k;
            cin >> k;
            stack.push(k);
        }
        
        else if(s=="pop") {
            stack.pop();
        }
        else if(s=="top") {
            stack.topofstack();
        }
        
        else if(s=="getMin") {
            cout << stack.min << endl;
        }
    }
    
    return 0;
}