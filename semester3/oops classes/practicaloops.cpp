#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nStudent Record";
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
    }
};

int main()
{
    Student s1;

    s1.input();
    s1.display();

    return 0;
}



//Develop a program to demonstrate parameter passing techniques (call by value, reference, and address) and analyze their effects on variable modification. 


```cpp
#include <iostream>
using namespace std;

// Call by Value
void callByValue(int x) {
    x = x + 10;
    cout << "Inside Call by Value: " << x << endl;
}

// Call by Reference
void callByReference(int &x) {
    x = x + 10;
    cout << "Inside Call by Reference: " << x << endl;
}

// Call by Address
void callByAddress(int *x) {
    *x = *x + 10;
    cout << "Inside Call by Address: " << *x << endl;
}

int main() {
    int a = 10, b = 10, c = 10;

    cout << "Initial Values: " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    callByValue(a);
    cout << "After Call by Value: " << a << endl;

    callByReference(b);
    cout << "After Call by Reference: " << b << endl;

    callByAddress(&c);
    cout << "After Call by Address: " << c << endl;

    return 0;
}
