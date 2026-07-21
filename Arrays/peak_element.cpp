/* Peak Element in an Array

PROBLEM STATEMENT:
You are given an integer array of size n. A peak element is defined as an element
which is strictly greater than its immediate neighbors.

Formally, an index i is called a peak if:
arr[i] > arr[i-1] AND arr[i] > arr[i+1]

Your task is to find any one peak element and return its index.
It is guaranteed that at least one peak exists in the array.

Note:
- The first and last elements cannot be considered peaks because they do not
  have two neighbors.
- If multiple peaks exist, return any one of them.

----------------------------------------------------------

INPUT FORMAT:
- First line contains an integer n (size of array)
- Second line contains n space separated integers

OUTPUT FORMAT:
- Print the index (0-based) of a peak element

----------------------------------------------------------

CONSTRAINTS:
2 <= n <= 10^5
-10^9 <= arr[i] <= 10^9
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

    int left = 1;
    int right = n - 2;

    while(left <= right) {
        int mid = left + (right - left) / 2;

        if(arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1]) {
            cout << mid;
            return 0;
        }
        else if(arr[mid] < arr[mid + 1]) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return 0;
}
