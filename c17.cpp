// #include <iostream>
// using namespace std;
// int product(int a , int b){
//     static int c = 0;// this executes only once
//     c = c+1; // next time this function is run the value of c will be retained
//     return a*b+c;
// }

// int main() {
//     int a, b;
//     cout << "enter the value of a and b";
//     cin >> a >> b;
//     cout << "the product of a and b " << product(a,b)<< endl;
//     cout << "the product of a and b " << product(a,b) << endl;
//     cout << "the product of a and b " << product(a,b) << endl;
//     cout << "the product of a and b " << product(a,b) << endl;
//      return 0;
// }
#include <iostream>
using namespace std;
float moneyReceived(int currentmoney, float Factor = 1.04){ // float factor is default argument
 return currentmoney* Factor;
}
// constant arguments
// int atrien(const char *p){

// }
int main() {
    int money = 100000;
    cout << "if you have " << money << "rs in your bank account than you will receive " << moneyReceived(money) << " Rs after 1 year"<< endl;
     cout << " for vip :if you have " << money << "rs in your bank account than you will receive " << moneyReceived(money ,1.10) << " Rs after 1 year";
   

     return 0;
}