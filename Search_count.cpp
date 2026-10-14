// Adam Lancaster, Assignment 5, Search_count.cpp
#include<iostream> // Allows use of iostream library
using namespace std; // ends requirement for std:: for all lines
int main(){ // initializes main function
	const int size = 10; // declares integer named size with a value of 10
	int data[size] = {7, 12, 5, 12, 40, 3, 12, 8, 21, 5}; // declares and initializes an int array named data
	int target; // declares an integer named target
	int foundindex = -1; // declares integer named foundindex and initialized to -1
	int count = 0; // declares an int called count and initialized to 0
	cout << "Enter a number to search for: "; // console displayes "Enter a number to search for: "
	cin >> target; // user inputes a number they want to search
	for (int i = 0; i < size; i++){ // starts a for loop that iterates every element of the array from 0 to 9
		if (data[i] == target){ // checks numbers in the array with the user input
			count++; // if a match is found adds one to count variable
			if (foundindex == -1){ // checks if the number has been found before
				foundindex = i; //if first time found it stores that index in foundindex
			}
		}
	}
	if (foundindex != -1){ // continues to check if number was previously found
		cout << target << " first found at index " << foundindex << endl; // displays to console target value and where it first appeared
		cout << target << " appears " << count << " time(s) " << endl; // shows how many times that number appeared
		
	}
	else{ // executes if target is not in array
		cout << target << " was not found. " << endl; // dispayes if user number not found
	}
	return 0; // ends the main funtion
}
