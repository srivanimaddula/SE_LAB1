#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    
    cout<<"Enter the value of k: ";
    int k;
    cin>>k;
    int size = sizeof(a)/sizeof(int);
    cout<<"size: "<<size<<endl;
    int b[size];
    
    for(int i=0;i<k;i++)
    {
        b[i] = a[size-k+i];
    }
    
    for(int i=k;i<size;i++)
    {
        b[i] = a[i-k];
    }
    
    cout<<"The rotated array is: "<<endl;
    
    for(int i=0;i<size;i++)
    {
        cout<<b[i]<<" ";
    }
    
    cout<<endl;
    
    int n1;
    cout<<"Enter the size of array: ";
    cin>>n1;
    int a1[n1];
    for(int i=0;i<n1;i++)
    {
        cin>>a1[i];
    }
    
    cout<<"Enter the value of k: ";
    int k1;
    cin>>k1;
    int size1 = sizeof(a1)/sizeof(int);
    
    for(int i=0, j=size1-1;i<=j;i++, j--)
    {
        int temp = a1[i];
        a1[i] = a1[j];
        a1[j] = temp;
    }
    
    for(int i=0, j=k1-1;i<=j;i++, j--)
    {
        int temp = a1[i];
        a1[i] = a1[j];
        a1[j] = temp;
    }
    
    for(int i=k1, j=size1-1;i<=j;i++, j--)
    {
        int temp = a1[i];
        a1[i] = a1[j];
        a1[j] = temp;
    }
    
    cout<<"The rotated array is: "<<endl;
    
    for(int i=0;i<size;i++)
    {
        cout<<b[i]<<" ";
    }

    return 0;
}