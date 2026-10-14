// Adam Lancaster, Assignment 5, array_utils.cpp
#include<iostream> // opens iostream library
using namespace std; // ends need for std:: after every line
void printForward(const int arr[], int size){ //defines function printForward
	cout << "Forward: "; // prints Forward to console 
	for (int i = 0; i< size; i++){ // starts loop iterates forward through the array
		cout << arr[i] << " "; // prints current array element followed by a space
	}
	cout << endl; // starts a new line 
}
void printReverse(const int arr[], int size){ // defines funtion printReverse 
	cout << "Reverse: "; // prints Reverse: 
	for (int i = size - 1; i >= 0; i--){ // starts loop that iterates backward through the array
		cout << arr[i] << " "; // prints current array element followed by a space
	}
	cout << endl; // starts a new line
}
int countAbove(const int arr[], int size, int limit){ // defines function countAbove
	int count = 0; // declares count to 0
	for(int i = 0; i < size; i++){ // starts loop to iterate every element in array
		if (arr[i] > limit){ // checks if current element is greater than the limit
			count++; // adds 1 to count variable if condition is met
		}
	}
	return count; // returns final count of elements that satified the condition
}
int main(){ // initializezes main function
	const int size = 6; // declares size of array to 6
	int values[size] = {14, 3, 27, 9, 50, 21}; // declare and initializes integer array values containing 6 elements
	int limit; // declares integer limit
	printForward(values, size); // prints values array in original order
	printReverse(values, size); // prints values in reverse order
	cout << "Count values above: "; // displays to console " Count values above: "
	cin >> limit; // user inputs the limit
	cout << "Count: " << countAbove(values, size, limit) << endl; // uses countAbove funtion with array size and user limit to count elements that pass function 
	return 0; // end main function
}

