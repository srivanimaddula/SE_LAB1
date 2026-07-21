#include <iostream>
#include <vector>

using namespace std;

class Stack
{
    public:
    vector <int> a;
    int top;
    Stack()
    {
        top = -1;
    }

    void push(int x)
    {
        top++;
        a[top] = x;
        cout << "Pushed" << endl;
    }

    int pop()
    {
        if(isEmpty())
        {
            cout << "Stack is Empty." << endl;
            return 0;
        }
        else
        {
            top--;
            return a[top+1];
            cout << "Popped" << endl;
        }
    }

    bool isEmpty()
    {
        if(top<0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    Stack s;
    s.push(5);
    s.push(2);
    s.push(1);
    cout << s.pop() << endl;
    cout << s.pop() << endl;
    cout << s.pop() << endl;
    cout << s.pop() << endl;

    return 0;
}