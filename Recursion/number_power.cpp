#include <iostream>
#include <string>

using namespace std;

int m1(int n, int power) {
    if(power == 1) {
        return n;
    }

    int result = m1(n, power-1);

    cout << n << " to the power of " << power << " is " << result * n << endl;

    return result * n;
}

int main() {
    cout << m1(3, 5);

    return 0;
}