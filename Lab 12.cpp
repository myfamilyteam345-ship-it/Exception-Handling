/*#include <iostream>
using namespace std;
int main() {
	int a, b, c;
	cout << "Enter your three numbers: " << endl;
	cin >> a >> b >> c;
	try {
		if ((a - b) != 0) {
			cout << "Result: " << (a + b + c) / (a - b);
		}
		else {
			throw "Division by zero is not allowed";
		}
	}
	catch (const char* message) {
		cout << "Error: " << message << endl;
	}
}
*/


/*
#include <iostream>
using namespace std;
int test(int x) {                 //Function to test multiple exceptions
	if (x > 0) {
		throw x;                  //throw integer exception if value greater than zero
	}
	else {
		throw 'x';                // throw character exception if value less than zero
	}
}

int main() {
	cout << "=======Testing Multiple Catches=======" << endl;
	cout << endl;
	int a;
	cout << "Enter an integer value: ";
	cin >> a;
	cout << endl;
	try {
		test(a);
	}
	catch (const int a) {                    //catch block for integer exception       
		   
		cerr << "Integer Exception Caught: " << a << endl;
	}
	catch (const char a) {                   // catch block for character exception

		cerr << "Character Exception Caught: " << a << endl;
	}
}
*/


#include <iostream>
#include <exception>
using namespace std;
class OutOfRangeException :public exception {
public:
	const char* what() const throw() override {
		return "Marks entered are out of the Range(0-100)";
	}
};

/*
Pre Conditions:
-Four integer marks are to be added in order to calculate average

Post Conditions:
-Returns the average of four marks as a float

Invariants:
-All marks are integer
-Number of marks is fixed(4)

Exception:
-Throws OutOfRangeException if any value of mark is less than zero or greater than 100
*/
float calculateAverage(int n1, int n2, int n3, int n4) {  //
	 
	if (n1 < 0 || n1>100 || n2 < 0 || n2>100 || n3 < 0 || n3>100 || n4 < 0 || n4 > 100) {
		throw OutOfRangeException();
	}
	else {
		return (n1 + n2 + n3 + n4) / 4.0;
	}
}

int main() {
	int a, b, c, d;
	cout << "=======User Defined Exception=======" << endl;
	cout << endl;
	cout << "Enter marks for 4 subjects: ";
	cin >> a >> b >> c >> d;
	cout << endl;
	try {
		cout << "Average: " << calculateAverage(a, b, c, d);
	}
	catch (OutOfRangeException& obj) {         //Catching exception defined by user
		cerr << obj.what() << endl;
	}
}