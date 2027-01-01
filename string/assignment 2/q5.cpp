#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main() {
    string s;
    cout << "Enter string: ";
    getline(cin, s);

    stringstream ss(s);
    string temp;
    string maxs = "";

    while (ss >> temp) {
    cout << "Extracted: " << temp << endl;

    if (temp > maxs) {
        maxs = temp;
    }
}

    cout << "\nLargest word: " << maxs;
    return 0;
}