#include <iostream>
using namespace std;
int main()
{
	int a = 10;
	int x = 20;
	int *b = &a;
	int *y = &x;
	/*cout<<b<<endl;
	cout<<*b<<endl;
	cout<<y<<endl;
	cout<<*y<<endl;
	cout<<*b + *y<<endl;*/
	int c = 100;
	int *p = &c;
	/*cout<<*p++<<endl;
	cout<<*p<<endl;
	cout<<(*p)++<<endl;
	cout<<*p<<endl;
	
	Note: p is a variable of type pointer. This pointer lives on stack.
	The space it occupies on stack is depends on the Oprating System.
	P always holds the address of the variable.
	int *p tells the compiler this pointer would point to ONLY INTEGER VARIABLES.*/
	cout<<p<<endl;
	p = p + 10;
	cout<<p<<endl;
	cout<<*p<<endl;
	
	int k1 = 10;
	int &Happy = k1;//alias.
	cout<<Happy<<endl;
	int *po1 = &k1;
	int *po2 = &Happy;
	cout<<po1<<endl;
	cout<<po2<<endl;
}