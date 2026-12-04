#include <iostream>
#include <string>
using namespace std;

// Function to display project details
void displayDetails(const string& name, const string& regNo, const string& project) {
    cout << "====================================" << endl;
    cout << "Name                : " << name << endl;
    cout << "Registration Number : " << regNo << endl;
    cout << "Project Name        : " << project << endl;
    cout << "====================================" << endl;
}

int main() {
    string name = "Waqas Ahmed";
    string regNo = "13661";
    string project = "My project";

    cout << "Welcome to my C++ project!" << endl;
    displayDetails(name, regNo, project);   // calling the function

    return 0;
}
