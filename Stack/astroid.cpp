/*

Problem Statement
Given an array of integers representing asteroids in a row, find the state after all collisions. 
Each asteroid moves right (positive) or left (negative). When two asteroids meet, the smaller one explodes.
If equal size, both explode. Asteroids moving in the same direction never collide.

Example
Input:  [5, 10, -5]   =>  Output: [5, 10]
  -5 collides with 10, -5 explodes (10 > 5)

Input:  [8, -8]       =>  Output: []
  Equal size, both explode

Input:  [10, 2, -5]   =>  Output: [10]
  -5 destroys 2 (5>2), then -5 destroyed by 10 (10>5)

Collision Rules
Condition	Result
Both moving right (+,+)	No collision
Both moving left (-,-)	No collision
Left then Right (-,+)	Moving apart, no collision
Right then Left (+,-)	COLLISION — compare sizes
|right| > |left|	Left asteroid explodes
|right| < |left|	Right asteroid explodes
|right| == |left|	Both explode


Input Format:
n(number of asteroids)
asteroid values as a1 a2 a3 ... an
Output Format:
Print the remaining asteroids after all collisions.

Sample Input:
3
5 10 -5
Sample Output:
5 10

*/

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Stack {
public:
    int top;
    int capacity;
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
            while(a[top]<0 && a[top-1]>0) {
                if((-1*a[top]) > a[top-1]) {
                    a[top-1] = a[top];
                    top--;
                }
                else if((-1*a[top]) == a[top-1]) {
                    top = top -2;
                }
                else {
                    top--;
                }
                
                if(empty()) {
                    break;
                }
            }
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
            cout << a[i] << " ";
        }
    }
};

int main() {
    int n;
    cin >> n;
    Stack s(n);
    for(int i=0;i<n;i++) {
        int x;
        cin >> x;
        s.push(x);
    }
    
    s.display();
    
    
}