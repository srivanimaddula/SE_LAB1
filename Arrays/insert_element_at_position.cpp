/*
Insert Element at Position
Problem Statement
You are building a task management system where tasks are stored in an array based on their priority. When a new high-priority task arrives, you need to insert it at a specific position in the existing task array, shifting all subsequent tasks to the right.
Given an integer array tasks representing task IDs and two integers position and newTaskId, insert the newTaskId at the given position in the array. All elements from position onwards should be shifted one position to the right.
Note: Assume the array has enough capacity to accommodate the new element.

Examples
Example 1:
Input: tasks = [101, 102, 103, 104, 105], position = 2, newTaskId = 999
Output: [101, 102, 999, 103, 104, 105]

Explanation: 
The new task 999 is inserted at index 2.
Original element 103 at index 2 moves to index 3.
Original element 104 at index 3 moves to index 4.
Original element 105 at index 4 moves to index 5.
Example 2:
Input: tasks = [10, 20, 30], position = 0, newTaskId = 5
Output: [5, 10, 20, 30]

Explanation: 
Inserting at position 0 shifts all elements to the right.
Example 3:
Input: tasks = [100, 200, 300], position = 3, newTaskId = 400
Output: [100, 200, 300, 400]

Explanation: 
Inserting at the end (position = array length) simply appends the element.

Constraints

1 <= tasks.length <= 10^4
0 <= position <= tasks.length
-10^9 <= tasks[i], newTaskId <= 10^9
The array has sufficient capacity for one additional element


Hints
<details>
<summary>Hint 1</summary>
Think about which direction you should shift elements - from left to right or right to left?
</details>
<details>
<summary>Hint 2</summary>
If you shift from left to right, you'll overwrite elements. What if you shift from right to left instead?
</details>
<details>
<summary>Hint 3</summary>
Start from the last element and move it one position to the right, then continue backwards until you reach the insertion position.
</details>

Test Cases to Consider
java// Basic insertion in middle
tasks = [1, 2, 3, 4, 5], position = 2, newTaskId = 99
Expected: [1, 2, 99, 3, 4, 5]

// Insert at beginning
tasks = [10, 20, 30], position = 0, newTaskId = 5
Expected: [5, 10, 20, 30]

// Insert at end
tasks = [1, 2, 3], position = 3, newTaskId = 4
Expected: [1, 2, 3, 4]

// Single element array
tasks = [100], position = 0, newTaskId = 50
Expected: [50, 100]

// Single element array, insert at end
tasks = [100], position = 1, newTaskId = 200
Expected: [100, 200]
*/

#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[10000];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int position, new_task_Id;
    cin>>position>>new_task_Id;

    for(int i=position;i<n;i++)
    {
        arr[i+1] = arr[i];
    }
    arr[position] = new_task_Id;

    for(int i=0;i<n+1;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}