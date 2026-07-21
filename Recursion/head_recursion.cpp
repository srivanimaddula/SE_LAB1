#include <iostream>
#include <string>

using namespace std;

void m1(int count) {
    if(count == 3) {
        return;
    }
    
    m1(count+1);
    cout << "m1 called " << count;  // First Recursion then Task. So Head Recursion.
}

int main() {
    m1(0);

    return 0;
}