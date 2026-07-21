#include <iostream>

using namespace std;

int m1(int n) {
    if(n == 0) {
        return 0;
    }

    int length = m1(n/10);
    int digit = n%10;
    
    return length + digit;
}

int main() {
    cout << m1(1094356);

    return 0;
}