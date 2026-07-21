/*
Problem:
Reverse characters in each word but maintain word order.
Examples:
Input: "Let's take LeetCode contest"
Output: "s'teL ekat edoCteeL tsetnoc"

Input: "Hello World"
Output: "olleH dlroW"
*/

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    getline(cin, s);
    size_t pos = s.find(" ");
    string rev = "";
    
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
        string rev_word = "";
        for(int i=sub.length()-1;i>=0;i--)
        {
            rev_word = rev_word + sub[i];
        }
        
        if(!rev.empty())
        {
            rev = rev + " " + rev_word;
        }
        else
        {
            rev = "" + rev_word;
        }
        s.erase(0, pos+1);
        
        pos = s.find(" ");
    }
    
    if(!s.empty())
    {
        string rev_word = "";
        for(int i=s.length()-1;i>=0;i--)
        {
            rev_word = rev_word + s[i];
        }
        
        rev = rev + " " + rev_word;
    }
    
    cout<<rev<<endl;
    
    return 0;
}