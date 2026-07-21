/*
Given two strings s and t, return true if they are equal 
when both are typed into empty text editors. 
'#' means a backspace character.

Example
Input:  s = "ab#c",  t = "ad#c"
After backspace:  s =>"ac",  t =>"ac"
Output: true

Input:  s = "a##c",  t = "#a#c"
After backspace:  s =>"c",   t =>"c"
Output: true

Real-World Analogy:
Think of typing a message and pressing backspace to delete the last character. 
The stack models this perfectly — push each character; 
when '#' is seen, pop the last character.

Input Format:
First line contains string s
Second line contains string t

Output Format:
Print true if both processed strings are equal.
Otherwise print false.

Sample Input:
ab#c
ad#c

Sample Output:
true



*/

#include <iostream>
#include <string>

using namespace std;

class Stack {
public:
    int top;
    int capacity;
    char *a;
    Stack (int size) {
        capacity = size-1;
        a = new char[capacity];
        top = -1;
    }

    void push(char ch) {
        if(full()) {
            
        }
        else {
            if(ch!='#'){
                top++;
                a[top] = ch;
            }
            else if (empty()){
                
            }
            else {
                top--;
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

    string display() {
        string s = "";
        for(int i=0;i<=top;i++) {
            s = s + a[i];
        }
        
        return s;
    }
};

int main() {
    Stack s_1(10);
    Stack s_2(10);
    string s1;
    string s2;
    cin >> s1;
    cin >> s2;

    for(char c:s1) {
        s_1.push(c);
    }
    
    for(char c:s2) {
        s_2.push(c);
    }

    string first = s_1.display();
    string second = s_2.display();
    
    if(first==second) {
        cout << "true";
    }
    else {
        cout << "false";
    }

    return 0;
}