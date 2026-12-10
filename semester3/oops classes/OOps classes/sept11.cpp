// 






#include <iostream>
using namespace std;

class Car {
    string model;
    float price;

public:
    
    Car(string m, float p) {
        model = m;
        price = p;
    }

    
    void display() {
        cout << "Car Model: " << model << endl;
        cout << "Car Price: " << price << endl;
    }

    
    ~Car() {
        cout << "Car object is destroyed." << endl;
    }
};

int main() {
    Car c1("Toyota", 1500000);

    c1.display();

    return 0;
}

