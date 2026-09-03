// #include <iostream>
// using namespace std;

// class student{
//      int age;
//      string name;
//      public:
//      student(int a, string n) {
//         age = a;
//         name = n;
//      }
//      void display() {
//         cout << "Student Name: " << name << endl;
//         cout << "Student Age: " << age << endl;
//     }
// }

// int main() {
//     student s1(20, "Alice");
//     s1.display();
//      return 0;
// }

#include <iostream>
using namespace std;

class Student {
    string name;
    int marks;

public:
    // Parameterized constructor
    Student(string n, int m) {
        name = n;
        marks = m;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s("Minu", 85);
    s.display();

    return 0;
}