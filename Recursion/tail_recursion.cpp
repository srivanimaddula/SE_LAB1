#include <iostream>
#include <string>

using namespace std;

void m1(int count) {
    if(count == 3) {
        return;
    }
    cout << "m1 called " << count;  // First Task then Recursion. So Tail Recursion.
    m1(count+1);
}

int main() {
    m1(0);

    return 0;
}