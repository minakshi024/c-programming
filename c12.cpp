#include <iostream>
using namespace std;

int main() {
    //what is pointer? -->> hold data of other data type and is a type of data type
    
    // & ----> address of operators
    int a =3;
    int* b = &a;
    cout << "address of a"<< b << endl;
    //or
    cout<< "address of a" << &a << endl;


    // *  ----> (value inside the operator)dereference of operators
    cout<< "value of a = " << *b << endl;
    int** c = &b;
    // ** store address of pointer
    cout<< "address of b = " << c <<endl;
    //or 
    cout<< "address of b = " << &b <<endl;
    cout<< "value of address c = " << *c <<endl;
    cout<< "value at address value _at(value at(c))= " << **c <<endl;
     return 0;
}