// Adam Lancaster - Assignment 6
#include <iostream> // gives access to iostream library
using namespace std; // ends requirement for std::

int main() // Begins main function
{
    const int SIZE = 8; // declares size of array
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // declares elements within array

    int target; // declares integer target to store the value the user wants to find
    int low = 0; // initializes the low variable to 0
    int high = SIZE - 1; // set the high integer to the last value in the array
    int foundIndex = -1; // setting the search to -1 until target found

    cout << "Enter a number to search for: "; // displays message
    cin >> target; // user inputs the desired value

    while (low <= high) // starting the binary loop
    {
        int mid = (low + high) / 2; // finds the middle index

        if (arr[mid] == target) // checks to see if the middle index is the target
        {
            foundIndex = mid; // stores the middle index if its the target
            break; // exits the loop if target found
        }
        else if (arr[mid] < target) // checks if mid index is smaller than target
        {
            low = mid + 1; // changes low index to one above the current mid
        }
        else // opens new condition if mid index was larger than target
        {
            high = mid - 1; // changes one below current mid to new high
        }
    }

    if (foundIndex != -1) // check if foundindex was modified to verify search was successful
    {
        cout << target << " found at index " << foundIndex << endl; // prints message with the index number the target was found
    }
    else // opens new condition
    {
        cout << target << " not found" << endl; // prints requested target followed by not found
    }

    return 0; // ends function
}
