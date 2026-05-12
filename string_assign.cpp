#include <iostream>
#include <string>
using namespace std;

int main() {
    string first = "Hello ";
    string name = "Shashank";

    // Method 1: Using + operator
    string combined = first + name;
    cout << "Using + operator: " << combined << endl;

    // Method 2: Using append()
    name.append(" (C Div)");
    cout << "After append: " << name << endl;

    // Method 3: Mixing strings
    string message = first + "C++!";
    cout << "Message: " << message << " ECE" << endl;

    // Handling empty string safely
    string emptyStr;
    if (emptyStr.empty()) {
        cout << "String is empty. Adding default text..." << endl;
        emptyStr = "KLE Tech.";
    }

    cout << "Final String: " << emptyStr << endl;

    return 0;
}
