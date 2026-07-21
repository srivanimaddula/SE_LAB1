/*Container With Most Water

PROBLEM STATEMENT:
You are given an integer array height of length n.
Each element represents the height of a vertical line drawn at position i.

The two endpoints of the ith line are:
(i, 0) and (i, height[i])

Choose any two lines such that together with the x-axis they form a container.
The container can hold water equal to the minimum height of the two lines
multiplied by the distance between them.

You must find the maximum amount of water that any container can store.

You are NOT allowed to slant the container.
Sample Testcases:
case=1
input=
9
1 8 6 2 5 4 8 3 7
output=
49

Explanation:
Best container is between index 1 (height 8) and index 8 (height 7).
Width = 8 - 1 = 7
Height = min(8,7) = 7
Area = 7 × 7 = 49


case=2
input=
2
1 1
output=
1

Explanation:
Only one possible container.
Width = 1
Height = min(1,1) = 1
Area = 1 × 1 = 1

----------------------------------------------------------

INPUT FORMAT:
- First line contains integer n (number of lines)
- Second line contains n space separated integers (heights)

----------------------------------------------------------

OUTPUT FORMAT:
- Print the maximum water that can be stored

----------------------------------------------------------


Constraints:

n == height.length
2 <= n <= 105
0 <= height[i] <= 104"	
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int height[n];
    for(int i = 0; i < n; i++) {
        cin >> height[i];
    }

    int left = 0;
    int right = n - 1;
    long long maxArea = 0;

    while(left < right) {
        long long area = (long long)min(height[left], height[right]) * (right - left);
        if(area > maxArea) maxArea = area;

        if(height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }

    cout << maxArea;
    return 0;
}
