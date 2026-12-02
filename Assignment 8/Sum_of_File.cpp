#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream inFile("numbers.txt");
     if (!inFile.is_open())
    {
        cout << "Error opening file." << endl;
        return 1;
    }
    int num;
    int sum = 0;
    while (inFile >> num)
    {
        sum += num;
    }
   cout << "Sum: " << sum << endl;
    inFile.close();
    return 0;
} 
