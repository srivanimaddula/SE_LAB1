/*Leaders in an Array

PROBLEM STATEMENT:
You are given an integer array of size n.
An element is called a "Leader" if no element to its right side
is greater than it.

In other words, an element arr[i] is a leader if:
arr[i] >= all elements to its right

The rightmost element is always a leader.

Your task is to find and print all leaders in the array
in the same order as they appear.


Sample Test Cases:

case=1
input=6
16 17 4 3 5 2
output=17 5 2

Explanation:
17 is greater than all elements to its right.
5 is greater than 2.
2 is the last element, so it is always a leader.


case=2
input=5
10 4 2 1 0
output=10 4 2 1 0

Explanation:
Each element is greater than all elements to its right,
so all are leaders.


----------------------------------------------------------

INPUT FORMAT:
- First line contains integer n
- Second line contains n space separated integers

----------------------------------------------------------

OUTPUT FORMAT:
- Print all leader elements space separated

*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int leaders[n];
    int count = 0;

    int max_from_right = arr[n - 1];
    leaders[count++] = max_from_right;

    for(int i = n - 2; i >= 0; i--) {
        if(arr[i] >= max_from_right) {
            max_from_right = arr[i];
            leaders[count++] = arr[i];
        }
    }

    for(int i = count - 1; i >= 0; i--) {
        cout << leaders[i] << " ";
    }

    return 0;
}
