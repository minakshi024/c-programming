#include <iostream>
using namespace std;

class Student {
    string name;
    int rollNo;

public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s;
    s.display();

    return 0;
}
#include <iostream>
using namespace std;

class Student {
    string name;
    int rollNo;

public:
    void display();   // Function declaration
};

// Function definition outside the class
void Student::display() {
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNo << endl;
}

int main() {
    Student s;
    s.display();

    return 0;
}