//Adam Lancaster assignment 7
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    cout << "Enter a sentence: ";
    getline(cin, s);

    int count = 0;
    for (size_t i = 0; i < s.length(); i++) {
        char c = static_cast<char>(tolower(static_cast<unsigned char>(s[i])));
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }

    cout << "Vowels: " << count << endl;
    return 0;
}
