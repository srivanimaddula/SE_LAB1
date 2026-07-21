#include <iostream>

using namespace std;

int rev(int n, int result) {
    
    if(n == 0) {
        return result;
    }
    
    result = n%10 + (result*10);
    return rev(n/10, result);
}

int main() {
    int result = 0;
    
    cout << rev(1094356, result);

    return 0;
}