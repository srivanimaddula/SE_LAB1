/* Three Pointer Sorting (Dutch National Flag Problem)

PROBLEM STATEMENT:
You are given an array containing only 0s, 1s, and 2s.
Your task is to sort the array in ascending order without using
any built-in sorting function.

You must solve the problem using the Three Pointer Technique,
also known as the Dutch National Flag Algorithm.

The solution must:
- Run in a single pass (one traversal)
- Use constant extra space (in-place)
- Not use any sorting library

----------------------------------------------------------

INPUT FORMAT:
- First line contains integer n (size of array)
- Second line contains n space separated integers (only 0, 1, 2)

OUTPUT FORMAT:
- Print the sorted array

TEST CASES:

case=1
input=6
2 0 2 1 1 0
output=0 0 1 1 2 2

Explanation:
0s are moved to the left, 2s to the right, and 1s stay in the middle.


case=2
input=6
1 2 0 1 2 0
output=0 0 1 1 2 2

Explanation:
Using three pointers, elements are swapped until all 0s come first,
then 1s, and finally 2s.

*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin>>n;
    cin.ignore();
    
    string s;
    getline(cin, s);
    
    int arr[n];
    
    size_t pos = s.find(" ");
    for(int i=0;i<n;i++)
    {
        if(pos != string::npos) {
            string sub = s.substr(0, pos);
            s.erase(0, 2);
            arr[i] = stoi(sub);
        }
        else {
            continue;
        }
        
    }
    
    int low = 0, mid = 0;
    int high = n - 1;

    while(mid <= high) {
        if(arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid] == 1) {
            mid++;
        }
        else { 
            swap(arr[mid], arr[high]);
            high--;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    
    return 0;
}