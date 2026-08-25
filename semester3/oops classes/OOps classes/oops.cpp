
#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    
    void input() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cin.ignore(); 

        cout << "Enter Name: ";
        getline(cin, name); 

        cout << "Enter Marks: ";
        cin >> marks;
    }

    
    void display() {
        cout << "\nStudent Details" << endl;
        cout << "Roll Number : " << rollNo << endl;
        cout << "Name        : " << name << endl;
        cout << "Marks       : " << marks << endl;
    }
};

// int main() {
//    Student s1, s2;   // Two objects

//     cout << "Enter details of Student 1\n";
//     s1.input();

//     cout << "\nEnter details of Student 2\n";
//     s2.input();

//     cout << "\n--- Student Records ---";
//     s1.display();
//     s2.display();
    
//     return 0;
// }



// #include <iostream>
// using namespace std;

// class Employee {
// private:
//     int id;
//     string name;
//     string department;
//     float monthlySalary;

// public:
//     void input() {
//         cout << "\nEnter Employee ID: ";
//         cin >> id;

//         cin.ignore();

//         cout << "Enter Employee Name: ";
//         getline(cin, name);

//         cout << "Enter Department: ";
//         getline(cin, department);

//         cout << "Enter Monthly Salary: ";
//         cin >> monthlySalary;
//     }

//     void display() {
//         float annualIncome = monthlySalary * 12;
//         float salaryAfterTax = monthlySalary - (monthlySalary * 0.10);
//         float salaryAfterService = monthlySalary - (monthlySalary * 0.05);

//         cout << "\n_______________________________";
//         cout << "\nEmployee ID      : " << id;
//         cout << "\nName             : " << name;
//         cout << "\nDepartment       : " << department;
//         cout << "\nMonthly Salary   : " << monthlySalary;
//         cout << "\nAnnual Income    : " << annualIncome;
//         cout << "\nSalary after 10% Tax Deduction : " << salaryAfterTax;
//         cout << "\nSalary after 5% service Deduction : " << salaryAfterService;
//         cout << "\n________________________________\n";
//     }
// };

// int main() {
//     Employee emp[5];

//     cout << "Enter Details of 5 Employees\n";

//     for (int i = 0; i < 5; i++) {
//         cout << "\nEmployee " << i + 1 << endl;
//         emp[i].input();
//     }

//     cout << "\n\nEmployee Information\n";

//     for (int i = 0; i < 5; i++) {
//         emp[i].display();
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// class number{
//     private:
//     int a;
//     int b;
//     int c;
//     int count = 0;
//     public:
//     void evenPstv(){
//          cout << "\nEnter the number a ";
//          cin >> a;
//          cout << "\nEnter the number b ";
//          cin >> b;
//          cout << "\nEnter the number c";
//          cin >> c;

//     }
//     void display(){
//         if (a > 0 && a % 2 == 0)
//         {
//             count++;
//         }
//         if (b > 0 && b % 2 == 0)
//         {
//             count++;
//         }
//         if (c > 0 && c % 2 == 0)
//         {
//             count++;
//         }
//         cout << "total positive and even number are:- " << count;
//     }
// };

// int main()
// {
//     number obj;      // Create object
//     obj.evenPstv();  // Take input
//     obj.display();   // Display result
//     return 0;
// }
// #include <iostream>
// using namespace std;

// class Student {
// private:
//     float m1, m2, m3, m4, m5;
//     float cgpa;

// public:
//     void input() {
//         cout << "Enter marks of 5 subjects: ";
//         cin >> m1 >> m2 >> m3 >> m4 >> m5;
//     }

//     void calculate() {
//         cgpa = (m1 + m2 + m3 + m4 + m5) / 5;
//     }

//     void display() {
//         cout << "\nCGPA = " << cgpa << endl;

//         if (cgpa > 8.6) {
//             cout << "Grade = A+";
//         }
//         else if (cgpa >= 7 && cgpa <= 8.6) {
//             cout << "Grade = A";
//         }
//         else if (cgpa >= 6 && cgpa < 7) {
//             cout << "Grade = B";
//         }
//         else {
//             cout << "Grade = C";
//         }
//     }
// };

// int main() {
//     Student s;

//     s.input();
//     s.calculate();
//     s.display();

//     return 0;
// }

#include <iostream>
using namespace std;

class Expression {
private:
    int a, b, c;
    int result;

public:
    void input() {
        cout << "Enter value of a: ";
        cin >> a;

        cout << "Enter value of b: ";
        cin >> b;

        cout << "Enter value of c: ";
        cin >> c;
    }

    void calculate() {
        result = a + (b * b) + (2 * c);
    }

    void display() {
        cout << "Result = " << result;
    }
};

int main() {
    Expression obj;

    obj.input();
    obj.calculate();
    obj.display();

    return 0;
}