// #include <iostream>
// using namespace std;

// class Student {
// private:
//     int marks1;
//     int marks2;

// public:
//     Student(int a, int b) {
//         marks1 = a;
//         marks2 = b;
//     }

//     friend void showTotal(Student s);
// };

// void showTotal(Student s) {
//     int total = s.marks1 + s.marks2;

//     cout << "Marks in Subject 1: " << s.marks1 << endl;
//     cout << "Marks in Subject 2: " << s.marks2 << endl;
//     cout << "Total Marks: " << total << endl;
// }

// int main() {
//     Student s1(85, 90);

//     showTotal(s1);

//      return 0;
// }



// #include <iostream>
// using namespace std;

// class Number {
//     int a, b;

// public:
//     void input() {
//         cout << "Enter two numbers: ";
//         cin >> a >> b;
//     }

//     void add(Number n) {
//         int sum = a + n.a;
//         cout << "Sum = " << sum << endl;
//     }
// };

// int main() {
//     Number n1, n2;

//     n1.input();
//     n2.input();

//     n1.add(n2);   // Passing object n2 as an argument

//     return 0;
// }



#include <iostream>
using namespace std;
class Calculator {
public:
 inline int add(int a, int b) {
    return a + b;
 }
int multiply(int a, int b);
};
int Calculator::multiply(int a, int b) {
 return a * b;
}
int main() {
    Calculator c;
 int a, b;
 cout << "Enter two numbers: ";
cin >> a >> b;
 cout << "Addition = " << c.add(a, b) << endl;
 cout << "Multiplication = " << c.multiply(a, b) << endl;

 return 0;
}