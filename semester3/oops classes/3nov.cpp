#include <iostream>
using namespace std;

 //wap to calc the area of a square rectangle and circle using function overloading

// float area(float side) {
//     return side * side;
// }

// float area(float length, float breadth) {
//     return length * breadth;
// }

// float area(float radius) {
//     return 3.14 * radius * radius;
// }

// int main() {
//     cout << "Area of square: " << area(5.0) << endl;
//     cout << "Area of rectangle: " << area(5.0, 10.0) << endl;
//     cout << "Area of circle: " << area(5.0) << endl;
//      return 0;
// }

//wap to calc simple interest using function overloadingcreate a func that accepts diffrent parameter combination
int simpleInterest(int principal, int rate, int time) {
    return (principal * rate * time) / 100;
}

int main(){
    cout << "Simple Interest: " << simpleInterest(1000, 5, 2) << endl;
    return 0;
}