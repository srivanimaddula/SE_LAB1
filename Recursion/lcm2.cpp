/* Can also be done by GCD (multiplication of two numbers = GCD*LCM) */
#include <iostream>

using namespace std;

int lcm(int a, int b, int c) {
    if(b%a==0 && b%c==0) {
        return b;
    }
    
    int result = lcm(a, b+1, c);
    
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
    
    int l = lcm(a, a, b);
    cout << l;
    
    return 0;
}