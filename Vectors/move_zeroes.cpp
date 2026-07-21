#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {1, 0, 1, 0, 0, 1, 1, 0};
    
    int n = v.size();
    
    for(int i=0, j=n-1;i<=j;)
    {
        if((v[i]==0) && (v[j]==0))
        {
            j--;
            continue;
        }
        if((v[i]==0) && (v[j]==1))
        {
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
            i++;
            j--;
            continue;
        }
        if((v[i]==1) && (v[j]==0))
        {
            i++;
            j--;
            continue;
        }
        if((v[i]==1) && (v[j]==1))
        {
            i++;
            continue;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
}