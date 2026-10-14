// Adam Lancaster, Assignment 5, Scores_stats.cpp
#include <iostream> // Allows use for iostream library
using namespace std; // reamoves the requirement to use std:: for every line
int main(){
	const int size = 5; // size of the array
	int scores[size]; // declare the size of the array
	int sum = 0; // declares integer for variable sum and starts it at 0
	int highest; // declares integer for a variable named highest
	int lowest; // declares integer for a variable named lowest
	for (int i = 0; i < size; i++){ // sets up the loop
		cout << "Enter Score "<< i +1 << ": "; // prompts the user to input scores
		cin >> scores[i]; // user input for array scores
	}
	highest = scores[0]; // initializes finding a highest score
	lowest = scores[0]; // initializes a lowest score
	for (int i = 0; i < size; i++){ // sets conditions for the loop
		sum += scores[i]; // adds current score to the running total
		if (scores[i] > highest){ // checks if current score is greater than previous value
			highest = scores[i]; // replaces highest value if a larger one is inputted
		}
		if (scores[i] < lowest){ // checks if new value is lower than previous value
			lowest = scores[i]; // replace previous value if a lower one is found
		}
	}
	double average = static_cast<double>(sum)/size; // calculates decimal average of the scores
	cout << "Scores: "; // prints scores before every input
	for (int i = 0; i < size; i++){ // sets up a for loop to cycle through all inputes of the array
		cout << scores[i] << " "; // prints all individual scores
	}
	cout << endl; // inserts a line to sparate stats
	cout << "Sum: " << sum << endl; // prints out sum value
	cout << "Average: " << average << endl; // prints out average value
	cout << "Highest: " << highest << endl; // prints out highest value
	cout << "Lowest: " << lowest << endl; // prints out lowest value
	return 0; // ends main function
}
