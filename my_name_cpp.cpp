#include <iostream> // gives you access to funtions within the iostream library
#include <string> // gives you acess to use strings  
using namespace std; // stops the requirement to continue using std::

int main () { // initializing your main function
	string name; // initializes a string called name
	int age; // initializing a variable for an integer that is called age
	
	cout << "Enter your name: "; // outputting to the console "enter your name"
	cin>> name; // assigning input from console to the variable "name"
	
	cout << "Enter your age: "; // outputting to the console " enter your age"
	cin >> age; // assigning input from console to the variable "age"
	
	cout << "hello, I'm " << name << " I'm " << age << " years old " << endl; // outputting to the console all outputs with variables 
	
	return 0; // creates an exit point for the main function
} // closes the body of the main function
