#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>
#include <set>

using namespace std;

int main() {
    ifstream file("logs.txt");

    if (!file.is_open()) {
        cout << "Cannot open logs.txt\n";
        return 1;
    }

    set<string> uniqueIPs;
    map<string, int> successfulRequests;

    string line;

    while (getline(file, line)) {
        string ip;
        int status;

        stringstream ss(line);

        if (ss >> ip >> status) {
            if (ip.size() >= 2 && ip.front() == '[' && ip.back() == ']') {
                ip = ip.substr(1, ip.size() - 2);
            }

            uniqueIPs.insert(ip);

            if (status == 200) {
                successfulRequests[ip]++;
            }
        }
    }

    file.close();

    cout << "Unique IP addresses:\n";

    for (const string& ip : uniqueIPs) {
        cout << ip << endl;
    }

    cout << "\nSuccessful requests (status 200):\n";

    for (const string& ip : uniqueIPs) {
        cout << ip << " - " << successfulRequests[ip] << endl;
    }

    return 0;
}