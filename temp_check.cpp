#include <iostream> //  gives you access to funtions within the iostream library
using namespace std; // stops the requirement to continue using std::
int main(){ // initializing your main function
	int tempurature; // initializing a variable for an integer that is called tempurature
	cout << "what is the tempurature"; // outputting to the console "what is the tempurature"
	cin >> tempurature; // assigning input from console to the variable "tempurature"
	
	if (tempurature <= 32) // declares condition for variable 
	cout << "Freezing"; // output to console if condition is met
	else if (tempurature <= 59) // declares new condition if previous condition not met
	cout << "Cold"; // output to console if new condition is met
	else if (tempurature <= 75) // declares new condition if previous condition not met
	cout << "Mild"; // output to console if new condition is met
	else // declares condition is variable exceeds all prior conditions
	cout << "Hot"; // output to console if no prior condition is met
	return 0; // creates an exit point for the main function
} // closes the body of the main function
