// #include <iostream>
// #include <vector>
// using namespace std;

// class Collection {
//     vector<int> elements;

// public:
//     Collection() {
//         elements = {10, 20, 30, 40, 50};
//     }

//     void display() {
//         for (auto element : elements) {
//             cout << element << " ";
//         }
//     }
// };

// int main() {
//     Collection obj;
//     obj.display();

//     return 0;
// }




// #include <iostream>
// using namespace std;

// class Student {
//     string name;
//     int age;

// public:
//     void input();
//     void display();
// };

// void Student::input() {
//     cout << "Enter name: ";
//     cin >> name;

//     cout << "Enter age: ";
//     cin >> age;
// }

// void Student::display() {
//     cout << "Name: " << name << endl;
//     cout << "Age: " << age << endl;
// }

// int main() {
//     Student s;

//     s.input();
//     s.display();

//     return 0;
// }


// #include <iostream>
// using namespace std;

// class Student {
//     string name;
//     int age;

// public:
//     void input() {
//         cout << "Enter name: ";
//         cin >> name;

//         cout << "Enter age: ";
//         cin >> age;
//     }

//     void display() {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//     }
// };

// int main() {
//     Student s;

//     s.input();
//     s.display();

//     return 0;
// }


// #include <iostream>
// using namespace std;

// class Calculator {
// public:
//     inline int add(int a, int b) {
//         return a + b;
//     }

//     int multiply(int a, int b);
// };

// int Calculator::multiply(int a, int b) {
//     return a * b;
// }

// int main() {
//     Calculator c;
//     int a, b;

//     cout << "Enter two numbers: ";
//     cin >> a >> b;

//     cout << "Addition = " << c.add(a, b) << endl;
//     cout << "Multiplication = " << c.multiply(a, b) << endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// class Student {
//     string name;
//     int age;

// public:
  
//     Student() {
//         name = "Unknown";
//         age = 0;
//         cout << "Default Constructor called" << endl;
//     }

    
//     Student(string n, int a) {
//         name = n;
//         age = a;
//         cout << "Parameterized Constructor called" << endl;
//     }

//     Student(const Student &s) {
//         name = s.name;
//         age = s.age;
//         cout << "Copy Constructor called" << endl;
//     }

   
//     void display() {
//         cout << "Name: " << name << ", Age: " << age << endl;
//     }

   
//     ~Student() {
//         cout << "Destructor called for " << name << endl;
//     }
// };

// int main() {
//     Student s1;                 
//     s1.display();

//     Student s2("Minu", 19);     
//     s2.display();

//     Student s3 = s2;            
//     s3.display();

//     return 0;                   
// }

 

