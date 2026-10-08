// Adam Lancaster Assignment 4
#include <iostream> // opens library
using namespace std; // allows you to write cout and cin without std :: 

int main() // starts main funtion
{
	int number; // declares variable number
	
	cout << "enter a number: "; // displays message
	cin >> number; // requires user input for variable number
	
	for (int i = 1; i <= 10; i++) // set loop conditions
	{
		cout << number << "x" << i << "=" << number * i << endl; // prints outcome of loop
	}
	
	return 0; // ends program
}
