#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> batchGenerator(const vector<int>& numbers, int size) {
    vector<vector<int>> batches;

    if (size <= 0) {
        return batches;
    }

    for (size_t i = 0; i < numbers.size(); i += size) {
        vector<int> batch;

        for (size_t j = i; j < numbers.size() && j < i + size; j++) {
            batch.push_back(numbers[j]);
        }

        batches.push_back(batch);
    }

    return batches;
}

int main() {
    int n, size;

    cout << "Number of elements: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input\n";
        return 1;
    }

    vector<int> numbers(n);

    cout << "Enter elements:\n";

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    cout << "Batch size: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid batch size\n";
        return 1;
    }

    vector<vector<int>> batches = batchGenerator(numbers, size);

    cout << "\nBatches:\n";

    for (const auto& batch : batches) {
        cout << "[ ";

        for (int number : batch) {
            cout << number << " ";
        }

        cout << "]\n";
    }

    return 0;
}