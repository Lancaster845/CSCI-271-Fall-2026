//Adam Lancaster Assignment 7
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    vector<string> names = {"Ana", "Bob", "Sam"};
    string target;

    cout << "Search for: ";
    getline(cin, target);

    int foundIndex = -1;
    for (size_t i = 0; i < names.size(); i++) {
        if (names[i] == target) {
            foundIndex = static_cast<int>(i);
            break;
        }
    }

    if (foundIndex != -1) {
        cout << "Found at index " << foundIndex << endl;
    } else {
        cout << "Not found" << endl;
    }

    return 0;
}
