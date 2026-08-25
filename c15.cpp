#include <iostream>
using namespace std;
int sum(int a, int b){
int c = a+b;
return c;
}
// Function prototype
// type function - name (arguments);
// int sum(int a, int b);{acceptable}
// int sum (int a, b); {not acceptable}
//int sum (int, int);//{acceptable}
void g(void);


int main() {
    int num1 , num2;
    cout << " enter first no " << endl;
    cin >> num1;
    cout << "enter second no " << endl;
    cin >> num2;
    //num1 and num2 are actual parmeters
    cout <<" the sum is " << sum(num1, num2) << endl;
    g();
     return 0;
}
// int sum(int a, int b){
//     //formal parameters a and b  will be taking values from actul parameters num1 and num 2
// int c = a+b;
// return c;
// }
void g(){
cout << "hiii its me Minakshi";
}


