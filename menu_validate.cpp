// Adam Lancaster Assignment 4
#include <iostream> // allows access to command library
using namespace std; // ends requirement for std::

int main(){ // starts main funtion
	int choice; // declares variable choice
	do{ // begins do while loop
		cout << "enter menu choice (1, 2, or 3): "; // shows user menu options
		cin >> choice; // reads user input for variable choice
		if (choice < 1 || choice > 3) { // checks to see if user input meets conditions
			cout << "invalid choice, try again." << endl; // if conditions not met displays this message
		}
	} while (choice <1 || choice > 3); // continues loop until correct input
	cout << " you selected option " << choice << "." << endl; // prints valid input
	return 0; // closes main funtion
}

