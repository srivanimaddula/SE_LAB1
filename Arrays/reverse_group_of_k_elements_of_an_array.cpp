/*
Problem:
Reverse every group of k elements in an array. If remaining elements are less than k, reverse all of them.
Examples:
Input: arr = [1, 2, 3, 4, 5, 6, 7, 8], k = 3
Output: [3, 2, 1, 6, 5, 4, 8, 7]
Explanation: First 3 reversed, next 3 reversed, last 2 reversed

Input: arr = [1, 2, 3, 4, 5], k = 2
Output: [2, 1, 4, 3, 5]
What will happen for 
k = 1
k >= array length 
k = 0
*/
#include<iostream>
using namespace std;

void reverse(int a[], int &k, int size);
void print_array(int a[], int size);

int main()
{
	int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
	int k;
	cout<<"Enter the value of k: "<<endl;
	cin>>k;
	int size = sizeof(a)/sizeof(int);
	reverse(a, k, size);
	
	print_array(a, size);
	
	return 0;
}

void reverse(int a[], int &k, int size)
{
	if(k <= 0)
	{
		
	}	
	else if(k >= size)
	{
		
	}
	else
	{
		for(int i=0, j=(k-1)+i, count = 0;i < size-(size%k);)
		{
			if(i >= j)
			{
				count++;
				i = count*k;
				j = (k - 1) + i;
			}
			else
			{
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
				i++;
				j--;
			}
		}
	}
}

void print_array(int a[], int size)
{
	for(int i=0;i<size;i++)
	{
		cout<<a[i]<<" ";
	}
}