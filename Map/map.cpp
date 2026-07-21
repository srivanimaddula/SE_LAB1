#include <iostream>
#include <unordered_map>
#include <map>

using namespace std;

int main() {
    unordered_map <string, int> marks;
    
    marks["Alice"] = 95;
    marks["Bob"] = 87;
    marks["Alice"] = 50;
    marks["Dan"] = 76;
    
    marks.insert({"Charlie", 92});
    
    cout << marks["Alice"] << endl;
    cout << marks.count("Bob") << endl;
    if(marks.count("Bob")) {
        cout << "Bob found" << endl;
    }
    
    if(marks.find("Dan") != marks.end()) {
        cout << marks["Dan"] << endl;
    }
    
    cout << endl;
    cout << "Method 1" << endl;
    for(auto &i:marks) {
        cout << i.first << ": " << i.second << endl;
    }
    
    cout << endl;
    cout << "Method 2" << endl;
    
    for(auto &[key, value]:marks) {
        cout << key << ": " << value << endl;
    }

    
    marks.erase("Dan");
    cout << marks.empty() << endl;
    
    map<char, int> freq;
    string s = "hello world";
    
    for(char c:s) {
        freq[c]++;
    }
    
    for(auto &i:freq) {
        cout << i.first << ": " << i.second << endl;
    }
    
    return 0;
}