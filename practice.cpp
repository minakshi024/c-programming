// #include <iostream>
// using namespace std;

// int main() {
//     int arr[3][3] = {
//     {1, 2, 3},
//     {4, 5, 6},
//     {7, 8, 9}
// };

// for (int i = 0; i < 3; i++) {
//     for (int j = 0; j < 3; j++) {
        
//         cout << arr[j][i] << " ";
//     }
// cout << endl;
// }

//      return 0;
// }
// #include <iostream>
// using namespace std;

// int sum(int a, int b, int d, int c) {
//     int result = a+b+c+d; 
    
//      return result;
// } 
// void g(void);

// void g(){
//     cout << "sum of numbers";
// }

// int main() {
//     int num1,num2,num3,num4;
//     cout << "enter the no ";
//     cin >> num1;
//     cout << "enter the no ";
//     cin >> num2;
//     cout << "enter the no ";
//     cin >> num3;
//     cout << "enter the no ";
//     cin >> num4;
//     cout << "the sum is " << sum(num1,num2,num3,num4);
    

//      return 0;
// }
// #include <iostream>
// using namespace std;

// int compare(int a,int b) {
//     if (a>b)
//     {
//         cout << a << " greater";
//     }
//     else{
//         cout  << b << " greater";
//     }
//     return a>b;
    
// }
// int main(){
//     int num1,num2;
//     cout << "enter the no ";
//     cin >> num1;
//     cout << "enter no  ";
//     cin >> num2;
//     cout  << compare(num1,num2);
   
// }
// #include <iostream>
// using namespace std;

// int factorial(int n) {
//     if (n == 0 || n == 1) {
//         return 1; }     
    
//     return n * factorial(n - 1);   
// }

// int main() {
//     int n;
//     cin >> n;

//     cout << factorial(n);

//     return 0;
// }
//                                 // check whether no is palidrom or not
// #include <iostream>
// using namespace std;
// // Function Declaration
// // Function Definition
// void sum(int a, int b) {
//     cout << "\nThe sum is " << a + b;
//   }
// int main() {
//     int a, b;
//     cout << "Going to calculate the sum of two numbers:";
//     cout << "\nEnter two numbers: ";
//     cin >> a >> b;
//     sum(a, b);   // Function Call
//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;

    while(num >= 10) {
        int sum = 0;
        while(num > 0) {
            sum += num % 10;
            num /= 10;
        }
        num = sum;
    }

    cout << "Single digit result: " << num;
    return 0;
}


