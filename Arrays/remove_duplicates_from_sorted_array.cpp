/*Remove Duplicates from Sorted Array

PROBLEM STATEMENT:
You are given a sorted integer array. Your task is to remove the duplicate
elements in-place such that each unique element appears only once.

After removing duplicates, return the new length of the array.
The first part of the array (up to the returned length) should contain
only the unique elements in sorted order.

You must:
- Modify the array in-place.
- Use only constant extra space.
- Not use any additional data structures like set or map.

Sample Test cases:

case=1
input=
6
1 1 2 2 3 3
output=
3
1 2 3

Explanation:
Duplicates are removed and only unique elements remain.


case=2
input=
10
0 0 1 1 1 2 2 3 3 4
output=
5
0 1 2 3 4

Explanation:
Only first occurrence of each number is kept.



----------------------------------------------------------

INPUT FORMAT:
- First line contains integer n (size of array)
- Second line contains n space separated sorted integers

----------------------------------------------------------

OUTPUT FORMAT:
- Print the new length after removing duplicates
- Print the modified array (up to new length)

----------------------------------------------------------

CONSTRAINTS:
1 <= n <= 10^5
-10^9 <= arr[i] <= 10^9
Array is already sorted.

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

    if(n == 0) {
        cout << 0;
        return 0;
    }

    int i = 0;

    for(int j = 1; j < n; j++) {
        if(arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    int newLength = i + 1;

    cout << newLength << endl;

    for(int k = 0; k < newLength; k++) {
        cout << arr[k] << " ";
    }

    return 0;
}
