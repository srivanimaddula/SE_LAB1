#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Student {
public:
	string name;
	long roll_no;
	float cgpa;
	Student *p;
	
	Student(string n, long r, float c) {
		name = n;
		roll_no = r;
		cgpa = c;
		p = nullptr;
	}
};

class SLL {
public:	
	Student *sp = nullptr;
	
	bool addAtEnd(Student& s)
	{
		if(sp == nullptr) {
			sp = &s;
		}
		else {
			Student* tp = sp;	//Traversing Pointer.
			while(tp->p != nullptr)
			{
				tp = tp->p;
			}
			
			tp->p = &s;
		}
		return true;
	}

	bool addAtFront(Student &s) {
		s.p = sp;
		sp = &s;

		return true;
	}

	bool addAfter(Student &s, string name) {
		while(s.p)

		return true;
	}
	
	void printLL() {
		Student* tp = sp;
		
		while(tp->p != nullptr) {
			cout << tp->name <<endl;
			cout << tp->roll_no << endl;
			cout << tp->cgpa << endl;

			tp = tp->p;
		}

		cout << tp->name <<endl;
		cout << tp->roll_no << endl;
		cout << tp->cgpa << endl;
	}
};

int main()
{
	Student* s1 = new Student("Alice", 1, 8.4);
	Student* s2 = new Student("Bob", 2, 7.9);
	Student* s3 = new Student("Charlie", 1, 9.0);
	
	SLL l1;
	bool b = l1.addAtEnd(*s1);
	b = l1.addAtFront(*s2);
	b = l1.addAtEnd(*s3);
	
	l1.printLL();
	
	return 0;
}