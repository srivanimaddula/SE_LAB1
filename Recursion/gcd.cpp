#include <iostream>

using namespace std;

int gcd(int a, int b) {
    if(a%b==0) {
        return b;
    }
    
    int result = gcd(b, a%b);
    return result;
}

int main() {
    int a, b;
    cin >> a;
    cin >> b;
    
    if(b>a) {
        int temp = a;
        a = b;
        b = temp;
    }
    
    int result = gcd(a, b);
    
    cout << result;
}