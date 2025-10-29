#include <iostream>
#include <string>
using namespace std;

class AddString {
private:
    string str;

public:
    // Constructor
    AddString(string s = "") {
        str = s;
    }

    // Overload '+' operator to concatenate two strings
    AddString operator+(const AddString &obj) {
        AddString temp;
        temp.str = str + " " + obj.str; // concatenate with a space
        return temp;
    }

    // Function to display the string
    void display() {
        cout << str << endl;
    }
};

int main() {
    AddString s1("Hello");
    AddString s2("World");

    cout << "First String: ";
    s1.display();

    cout << "Second String: ";
    s2.display();

    // Use overloaded '+' operator
    AddString s3 = s1 + s2;

    cout << "\nConcatenated String: ";
    s3.display();

    return 0;
}
