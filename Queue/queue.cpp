#include <iostream>

using namespace std;

class Queue {
    public:
    int capacity;
    int from = -1;
    int* a;
    Queue(int size) {
        capacity = size-1;
        a = new int [capacity];
    }

    void enqueue(int n) {
        if(isFull()) {
            cout << "Queue is Full. Can't enqueue." << endl;
        }
        else {
            from++;
            a[from] = n;
            cout << "Elememt Queued" << endl;
        }
    }

    void dequeue() {
        if(isEmpty()) {
            cout << "Queue is Empty. Can't dequeue." << endl;
        }
        else {
            for(int i=0;i<from;i++) {
                a[i] = a[i+1];
            }
            from--;
            cout << "Element Dequeued" << endl;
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

    bool isFull() {
        if(from>=capacity) {
            return true;
        }
        else {
            return false;
        }
    }
    void display() {
        for(int i=0;i<=from;i++) {
            cout << a[i] << " ";
        }
    }
};

int main() {
    Queue q(5);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(2);
    q.enqueue(1);
    q.display();
}