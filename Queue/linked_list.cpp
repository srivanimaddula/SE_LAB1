#include <iostream>
#include <list>

using namespace std;

class Queue {
    public:
    int from = -1;
    list<int> a;

    void enqueue(int n) {
        from++;
        a.push_back(n);
        cout << "Elememt Queued" << endl;
    }

    void dequeue() {
        if(isEmpty()) {
            cout << "Queue is Empty. Can't dequeue." << endl;
        }
        else {
            a.pop_front();
            from--;
            cout << "Elememt Dequeued" << endl;
        }

    }

    bool isEmpty() {
        if(from<0) {
            return true;
        }
        else {
            return false;
        }
    }

    void display() {
        for(int x: a) {
            cout << x << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(2);
    q.enqueue(1);
    q.display();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
}