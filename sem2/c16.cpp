#include <iostream>
using namespace std;
// int sum(int a, int b){
//     int c = a + b;
//     return c;
// }
// void swap(int a, int b){
//     int temp = a; //temp is empty container
//     a = b;
//     b = temp;
   
//} wouldn't work out
// call by refrence using pointers
// void swapPointers(int* a, int* b){
//     int temp = *a; //temp is empty container
//     *a = *b;
//     *b = temp;
//    } 
   // call by refrence using c++ refrence
void swapRefrenceVar(int &a, int &b){
    int temp = a; //temp is empty container
    a = b;
    b = temp;
   } 
int main() {
     int x= 4, y= 5;
    // cout << "sum of the numbers 4 and 5 is " << sum(4,5) << endl;
    cout << "before swapping the no x "<< x <<" before swapping y " << y<< endl;
    // swap(a,b); do not work 
    // swapPointers(&x,&y); swap a and b with pointers
    swapRefrenceVar( x,y);
     cout << "after swapping the no x "<< x <<" after swapping y " << y<< endl;
     return 0;
}