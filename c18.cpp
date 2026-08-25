#include <iostream>
using namespace std;
int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n*factorial(n-1);
}
// int main() {
//     // factorial of a number
//     // 6! = 6*5*4*3*2*1 = 720
//     //n! = n*(n-1)!
//     int a;
//     cout << "enter the no ";
//     cin >> a;
//     cout << "factorial of no " << a << " is equal to " << factorial(a);


//      return 0;
// }
//  fibonaci series 1, 2,3,5,8 etc
int fibo(int n){
    if (n<2) {
        return 1;
    }
    return fibo(n-2) + fibo(n-1);
}


int main() {
    int a;
    cout << "enter the no ";
    cin >> a;
    cout << "the no at " << a <<" is "<< fibo(a); 
     return 0;
}
