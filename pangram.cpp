#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

bool isPangram(const string& str) {
    bool letters[26] = { false }; 
    for (char ch : str) {
        if (isalpha(ch)) {
            int index = tolower(ch) - 'a';
            letters[index] = true; 
        }
    }

    for (bool present : letters) {
        if (!present) {
            return false; 
        }
    }

    return true; 
}

int main() {
    string input;
    cout << "Enter a sentence: ";
    getline(cin, input);

    if (isPangram(input)) {
        cout << "The sentence is a pangram." << endl;
    } else {
        cout << "The sentence is not a pangram." << endl;
    }

    return 0;
}
