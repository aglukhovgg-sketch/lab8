#include <iostream>
#include <map>
#include <vector>
#include <string>

using namespace std;

map<string, vector<string>> invertDictionary(const map<string, string>& original) {
    map<string, vector<string>> inverted;

    for (const auto& item : original) {
        inverted[item.second].push_back(item.first);
    }

    return inverted;
}

int main() {
    map<string, string> dictionary;
    int n;

    cout << "Number of elements: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input\n";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        string key, value;

        cout << "Enter key and value: ";
        cin >> key >> value;

        dictionary[key] = value;
    }

    map<string, vector<string>> inverted = invertDictionary(dictionary);

    cout << "\nInverted dictionary:\n";

    for (const auto& item : inverted) {
        cout << item.first << " -> ";

        for (const string& key : item.second) {
            cout << key << " ";
        }

        cout << endl;
    }

    return 0;
}