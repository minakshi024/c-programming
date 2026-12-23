#include <iostream>
using namespace std;
//wap using static mem and frnd func to illustrate and show data and controlled access

class MyClass {
private:
    int privateData;
    static int staticData;

public:
    MyClass(int data) : privateData(data) {}

    // Friend function declaration
    friend void displayData(MyClass obj);
};

// Static member definition
int MyClass::staticData = 0;

// Friend function definition
void displayData(MyClass obj) {
    cout << "Private Data: " << obj.privateData << endl;
    cout << "Static Data: " << MyClass::staticData << endl;
}

//wap to pass object as agrument and return object from to perform operation on user defined data type
class MyClass {
private:
    int data;

public:
    MyClass(int d) : data(d) {}
};

void displayData(MyClass obj) {
    cout << "Data: " << obj.data << endl;
}

MyClass createObject(int d) {
    return MyClass(d);
}

int main() {
    MyClass obj(10);
    displayData(obj);
    MyClass newObj = createObject(20);
    displayData(newObj);
    return 0;
}