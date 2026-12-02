//Adam lancaster, Assignment 6
#include <iostream> // opens the iostream library
#include <vector> // opens the vector library
using namespace std; // ends need for std ::

int main() // Starts main function
{
    vector<int> grades; // declares vector named grades

    int numGrades; // declares int variable named numgrades to store how many grades there are
    cout << "How many grades? "; // prints message to user
    cin >> numGrades; // user inputs amount of grades

    for (int i = 0; i < numGrades; i++) // starts loop that collects individual grades
    {
        int grade; // declares int grades
        cout << "Enter grade " << i + 1 << ": "; // prompts user to input grades adding 1 index after each input
        cin >> grade; // user inputs grades
        grades.push_back(grade); // adds the grade to the last index
    }

    cout << "Grades: "; // prints to user before the inputted grades
    for (size_t i = 0; i < grades.size();) // starts a for loop to print all grades in the vector
    {
        cout << grades[i] << " "; // prints each grade with a space
    }
    cout << endl; // starts a new line

    int total = 0; // declares and initialize integer total to 0
    int highest = grades[0]; // declares integer highest and sets it to index 0 to start

    for (size_t i = 0; i < grades.size();){
    	int g = grades[i]; // sets loop to inspect all indexes
		 total += g; // adds current grade g to running total
		 if (g > highest) {
		 	highest = g;
		 	 if (g > highest) // checks if current grade is higher than whats stored in highest index value
        {
            highest = g; // updates highest to store maximum grade
        }
}}

    double average = 
        static_cast<double>(total) / grades.size(); // computes average while allowing decimals

    cout << "Count: " << grades.size() << endl; // prints array size
    cout << "Average: " << average << endl; // prints grade average
    cout << "Highest: " << highest << endl; // prints highest grade

    return 0; // ends main function
}
