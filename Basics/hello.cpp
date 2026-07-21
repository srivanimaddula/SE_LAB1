#include <iostream>
#include <string>
using namespace std;
int main()
{
	cout<<"Hello World"<<endl;
	int age;
	string name;
	float weight;
	double height;
	bool isAlive;
	cout<<"\nEnter your age: ";
	cin>>age;
	cout<<"Enter your name: ";
	cin.ignore();
	getline(cin,name);
	cout<<"Alive? ";
	//cin.ignore();
	cin>>isAlive;
	cout<<"\nAge: "<<age<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Is the person alive? "<<(isAlive ? "Yes" : "No")<<endl;
	return 0;
}