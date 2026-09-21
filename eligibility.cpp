#include <iostream> // gives access to funtions within the iostream library
using namespace std; // removes the need to continuously use std::
int main (){ // initiallizing your main funtion
	int age; // initializing a variable for an integer named age
	int member; // initializing a variable for an integer named member
	
	cout << "enter your age: "; // outputting to the console that reads " enter your age:"
	cin >> age; // assigning input from console for the variable "age"
	
	cout << "are you a member? (1 = yes, 0 = no): "; // outputting to the console that reads "are you a member? (1 = yes, 0 = no): "
	cin >> member; // assigning input from the console for the variable, either yes or no
	
	if (age >= 60 || (age >= 18 && member == 1)) // declaring conditions for discount
	cout << "you qualify for the discount"; // outputting to the console if prior conditions were met
	else // declares if previous conditions not met
	cout << "you do not qualify for the discount"; // outputting to the console if prior condition was not met
	return 0; // creates an exit point for the main function
} // closes the body of the main funtion
