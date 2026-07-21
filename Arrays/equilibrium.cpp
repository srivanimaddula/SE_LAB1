/* Equilibrium Index in an Array

PROBLEM STATEMENT:
You are given an integer array of size n. An index i is called an equilibrium index
if the sum of elements to the left of index i is equal to the sum of elements to the
right of index i.

Formally, an index i is an equilibrium index if:
sum(arr[0] to arr[i-1]) == sum(arr[i+1] to arr[n-1])

Your task is to find and print ALL such equilibrium indices.

If no equilibrium index exists, print -1.

----------------------------------------------------------

INPUT FORMAT:
- First line contains an integer n
- Second line contains n space separated integers

OUTPUT FORMAT:
- Print all equilibrium indices (0-based) in increasing order, space separated.

case=1
input=
7
-7 1 5 2 -4 3 0
output=
3 6

Explanation:
At index 3: left sum = -7+1+5 = -1, right sum = 3+0 = -1
At index 6: left sum = -7+1+5+2-4+3 = 0, right sum = 0

----------------------------------------------------------

case=2
input=5
1 3 5 2 2
output=2

*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    long long totalSum = 0;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        totalSum += arr[i];
    }

    long long leftSum = 0;
    bool found = false;

    for(int i = 0; i < n; i++) {
        long long rightSum = totalSum - leftSum - arr[i];

        if(leftSum == rightSum) {
            cout << i << " ";
            found = true;
        }

        leftSum += arr[i];
    }

    if(!found) {
        cout << -1;
    }

    return 0;
}
