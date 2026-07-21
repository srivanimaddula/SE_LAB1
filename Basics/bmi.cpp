#include <iostream>
using namespace std;
int main(){
	double height;
	float weight;
	cout<<"Weight (KG): ";
	cin>>weight;
	cout<<"Height (m): ";
	cin>>height;
	cout<<"BMI: "<<(weight/(height*height))<<endl;
}