/*
Problem Statement:
Given two strings s and goal, return true if goal is a rotation of s, otherwise return false.

Example 1:
Input: s = "abcde", goal = "cdeab"
Output: true

Example 2:
Input: s = "abcde", goal = "abced"
Output: false

Example 3:
Input: s = "aa", goal = "aa"
Output: true



Constraints:

1 <= s.length, goal.length <= 100
s and goal consist of lowercase English letters
*/

#include <iostream>
#include <string>

using namespace std;

void str_rotation(string s, string goal);

int main()
{
    string s;
    cout<<"s = ";
    cin>>s;
    
    string goal;
    cout<<"goal = ";
    cin>>goal;
    
    str_rotation(s, goal);
    
    return 0;
}

void str_rotation(string s, string goal)
{
    bool d = true;
    for(char c : s)
    {
        if((int)c<97 || (int)c>112)
        {
            d = false;
        }
    }
    
    for(char c : goal)
    {
        if((int)c<97 || (int)c>112)
        {
            d = false;
        }
    }
    if(d)
    {
        string s1 = s+s;
        bool b = true;
        
        size_t pos = s1.find(goal);
        if(pos == string::npos)
        {
            b = false;
        }
        
        if(s.length()<=1)
        {
            b = false;
        }
        if(goal.length()>=100)
        {
            b = false;
        }
                if(b)
        {
            cout<<"true";
        }
        else
        {
            cout<<"false";
        }
    }
}