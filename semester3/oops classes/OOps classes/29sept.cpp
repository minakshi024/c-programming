// #include <iostream>
// using namespace std;

// class Student {
// private:
//     int rollNo;
//     string name;
//     float marks;

// public:
//     void input() {
//         cout << "Enter Roll No: ";
//         cin >> rollNo;

//         cout << "Enter Name: ";
//         cin >> name;

//         cout << "Enter Marks: ";
//         cin >> marks;
//     }

//     void display() {
//         cout << "\nRoll No: " << rollNo;
//         cout << "\nName: " << name;
//         cout << "\nMarks: " << marks << endl;
//     }
// };

// int main() {
//     int n;

//     cout << "Enter number of students: ";
//     cin >> n;

//     // Dynamic array of objects
//     Student *ptr = new Student[n];

//     // Input data
//     for (int i = 0; i < n; i++) {
//         cout << "\nEnter details of Student " << i + 1 << ":\n";
//         ptr[i].input();
//     }

//     // Display data
//     cout << "\n--- Student Details ---\n";

//     for (int i = 0; i < n; i++) {
//         ptr[i].display();
//     }

//     // Free dynamically allocated memory
//     delete[] ptr;

//     return 0;
// }

//wap using self referential class to store student roll no and link 1st student record to 2nd student record


#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    Student *next;

public:
    Student(int roll) : rollNo(roll), next(nullptr) {}

    void setNext(Student *n) {
        next = n;
    }

    Student* getNext() {
        return next;
    }

    int getRollNo() {
        return rollNo;
    }
};
 int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student *head = nullptr;
    Student *tail = nullptr;

    for (int i = 0; i < n; i++) {
        int roll;
        cout << "Enter Roll No for Student " << i + 1 << ": ";
        cin >> roll;

        Student *newStudent = new Student(roll);

        if (head == nullptr) {
            head = newStudent;
            tail = newStudent;
        } else {
            tail->setNext(newStudent);
            tail = newStudent;
        }
    }

    // Display student roll numbers
    cout << "\n--- Student Roll Numbers ---\n";
    Student *current = head;
    while (current != nullptr) {
        cout << "Roll No: " << current->getRollNo() << endl;
        current = current->getNext();
    }

    // Free dynamically allocated memory
    current = head;
    while (current != nullptr) {
        Student *temp = current;
        current = current->getNext();
        delete temp;
    }

    return 0; 