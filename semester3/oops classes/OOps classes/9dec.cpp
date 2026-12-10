#include <iostream>
using namespace std;
//wap to create a base clas person containing name and age create a derived class student that inherits person and display the students name age and rollno

class Person {
    protected:
        string name;
        int age;
};

class Student : public Person {
    private:
        int rollno;
    public:
        void setDetails(string n, int a, int r) {
            name = n;
            age = a;
            rollno = r;
        }
        void displayDetails() {
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "Roll No: " << rollno << endl;
        }
};

//wap to create a base class employee containing employee id and name write a class salary that calculates and dislay employee annyal salary based on monthly salary

class Employee {
    protected:
        int empId;
        string empName;
    public:
        void setEmployeeDetails(int id, string name) {
            empId = id;
            empName = name;
        }
};

class Salary : public Employee {
    private:
        double monthlySalary;
    public:
        void setSalary(double salary) {
            monthlySalary = salary;
        }
        void displayAnnualSalary() {
            double annualSalary = monthlySalary * 12;
            cout << "Employee ID: " << empId << endl;
            cout << "Employee Name: " << empName << endl;
            cout << "Annual Salary: $" << annualSalary << endl;
        }
};

int main() {
    Student s;
    s.setDetails("Alice", 20, 123);
    s.displayDetails();

    Salary sal;
    sal.setEmployeeDetails(1, "Bob");
    sal.setSalary(5000);
    sal.displayAnnualSalary();

    return 0;
}
    return 0;
}