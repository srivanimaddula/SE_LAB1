#include <iostream>
#include <string>

using namespace std;

int m1(int count) {
    if(count == 20) {
        return 10;
    }

    int result = m1(count + 5);

    cout << count << ": " << result << endl;

    return result * count;
}

int main() {
    m1(5);

    return 0;
}