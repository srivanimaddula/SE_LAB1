#include <iostream>

using namespace std;

class Stack
{
public:
    int top;
    int* a;
    int capacity;
    Stack(int size)
    {
        capacity = size-1;
        a = new int[capacity];
        top = -1;
    }

    void push(int x)
    {
        if(isFull())
        {
            cout << "Capacity is Full" << endl;
        }
        else
        {
            top++;
            a[top] = x;
            cout << "Pushed" << endl;
        }
    }

    int pop()
    {
        if(isEmpty())
        {
            cout << "Can't pop because stack is empty";
            return 0;
        }
        return a[top];
        top--;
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

    bool isFull()
    {
        if(top==capacity)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    int topElement()
    {
        return a[top];
    }

};

int main()
{
    Stack s(4);
    s.push(1);
    s.push(15);
    s.push(1);
    s.push(15);
    s.push(1);
    s.push(15);



    return 0;
}