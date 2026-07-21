/*
Problem:
Reverse the order of words in a string. Words are separated by spaces.
Examples:
Input: "the sky is blue"
Output: "blue is sky the"

Input: "  hello world  "
Output: "world hello"
(Note: Remove extra spaces)

Input: "a good   example"
Output: "example good a"
(Note: Reduce multiple spaces to single space)
Constraints:

Remove leading/trailing spaces
Reduce multiple spaces between words to single space
*/

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    string rev;
    
    getline(cin, s);
    size_t pos = s.find(" ");
    while(pos != string::npos)
    {
        if(s.front()==' ')
        {
            s.erase(0, 1);
            pos = s.find(" ");
            continue;
        }
        if(s.back()==' ')
        {
            s.erase(s.length()-1, 1);
            pos = s.find(" ");
            continue;
        }
        if(s.substr(pos, 1)==s.substr(pos+1, 1))
        {
            s.erase(pos, 1);
            pos = s.find(" ");
            continue;
        }
        
        string sub = s.substr(0, pos);
        s.erase(0, pos+1);
        rev = sub + " " + rev;
        
        pos = s.find(" ");
    }
    
    if(!s.empty())
    {
        rev = s + " " + rev;
    }
    
    cout<<rev<<endl;
    
    return 0;
}