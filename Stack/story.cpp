#include <iostream>
#include <ctime>
using namespace std;

class Story
{
public:
    string caption;
    bool filterApplied;
    time_t createdAt;

    Story() {}

    Story(string c)
    {
        caption = c;
        filterApplied = false;
        createdAt = time(0);
    }

    void applyFilters()
    {
        filterApplied = true;
    }
};

class Stack
{
public:
    int top, capacity;
    Story* s;

    Stack(int size)
    {
        top = -1;
        capacity = size;
        s = new Story[capacity];
    }

    bool isempty()
    {
        return (top < 0);
    }

    bool isfull()
    {
        return (top == (capacity - 1));
    }

    void push(Story p)
    {
        if (!isfull())
        {
            top++;
            s[top] = p;
        }
        else
        {
            cout << "Stack is full" << endl;
        }
    }

    Story pop()
    {
        if (!isempty())
        {
            Story temp = s[top];
            top--;
            return temp;
        }
        else
        {
            cout << "Stack is empty" << endl;
            return Story();
        }
    }

    Story topElement()
    {
        return s[top];
    }
};

int main()
{
    Story s1("in the himalayas"), s2("Hello world"), s3("Taylor swift");

    s1.applyFilters();

    Stack ss(3);

    ss.push(s1);
    ss.push(s2);
    ss.push(s3);

    cout << "Top element : " << ss.topElement().caption << endl;

    return 0;
}