#include <iostream>

using namespace std;

int m1(int n) {
    if(n == 0) {
        return 0;
    }

    int length = m1(n/10);
    
    return length + 1;
}

int main() {
    cout << m1(1094356);

    return 0;
}