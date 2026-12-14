#include <iostream>
#include <sstream>
#include <unordered_set>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

unordered_set<string> getWords(const string& text) {
    unordered_set<string> words;
    string word;
    stringstream ss(text);

    while (ss >> word) {
        string cleaned;

        for (char c : word) {
            if (isalnum(static_cast<unsigned char>(c))) {
                cleaned += static_cast<char>(
                    tolower(static_cast<unsigned char>(c))
                );
            }
        }

        if (!cleaned.empty()) {
            words.insert(cleaned);
        }
    }

    return words;
}

int main() {
    string text1, text2;

    cout << "Enter first text:\n";
    getline(cin, text1);

    cout << "Enter second text:\n";
    getline(cin, text2);

    unordered_set<string> words1 = getWords(text1);
    unordered_set<string> words2 = getWords(text2);

    cout << "\nCommon words:\n";

    bool found = false;

    for (const string& word : words1) {
        if (words2.count(word)) {
            cout << word << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No common words\n";
    }

    return 0;
}