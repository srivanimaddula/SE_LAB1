/*Target Sum

PROBLEM STATEMENT:
You are given an integer array of size n and an integer target.
You need to find the number of different ways to assign either
a '+' or '-' sign to each element such that the final evaluated
expression equals the given target.

Each element must be used exactly once and must have either
a positive or negative sign.

Return the total number of valid expressions.

sample Test cases
case=1
input= 5                                                                           
1 1 1 1 1                                                                   
3                                                                       
output=5

Explanation:

+1 +1 +1 -1 +1 = 3

+1 +1 -1 +1 +1 = 3

+1 -1 +1 +1 +1 = 3

-1 +1 +1 +1 +1 = 3

+1 +1 +1 +1 -1 = 3

So, total ways = 5

case=2
Input=3
1 2 3
0
output=2

----------------------------------------------------------

INPUT FORMAT:
- First line contains an integer n (number of elements)
- Second line contains n space separated integers
- Third line contains integer target

----------------------------------------------------------

OUTPUT FORMAT:
- Print the number of ways to reach the target sum

----------------------------------------------------------

CONSTRAINTS:
1 <= n <= 20
0 <= nums[i] <= 1000
-1000 <= target <= 1000

*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int n, target;
vector<int> nums;

unordered_map<string, int> memo;

int solve(int index, int current_sum) {
    if(index == n) {
        return (current_sum == target) ? 1 : 0;
    }

    string key = to_string(index) + "," + to_string(current_sum);

    if(memo.find(key) != memo.end())
        return memo[key];

    int add = solve(index + 1, current_sum + nums[index]);
    int subtract = solve(index + 1, current_sum - nums[index]);

    memo[key] = add + subtract;
    return memo[key];
}

int main() {
    cin >> n;

    nums.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    cout << solve(0, 0);

    return 0;
}
