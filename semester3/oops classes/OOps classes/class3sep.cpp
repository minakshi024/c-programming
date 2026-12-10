// #include <iostream>
// using namespace std;

// class Add {
//     int a, b;

// public:
//     Add(int x, int y) {
//         a = x;
//         b = y;
//     }

//     void display() {
//         cout << "Sum = " << a + b;
//     }
// };

// int main() {
//     Add obj(10, 20);
//     obj.display();

//     return 0;
// }






// // #include <iostream>
// // using namespace std;

// // class Rectangle {
// //     int length, breadth;

// // public:
// //     // Parameterized constructor
// //     Rectangle(int l, int b) {
// //         length = l;
// //         breadth = b;
// //     }

// //     void area() {
// //         cout << "Area of Rectangle = " << length * breadth;
// //     }
// // };

// // int main() {
// //     Rectangle r(10, 5);
// //     r.area();

// //     return 0;
// // }
#include <iostream>
using namespace std;

int combination(int n, int k){
    if(k==1)
    return n;
    else if(n==k)
    return 1;
    else return combination(n-1, k) + combination(n-1, k-1);
}