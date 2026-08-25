#include <iostream>
using namespace std;
// function as void
// void printhello(){
// cout << "hello\n";
// }

// int main() {
//     printhello();
//     printhello();
//      return 0;
// }
// function as int
// int printhello() {
//     cout << "hello\n";
//      return 3;
// } 
// int main(){
//     int val = printhello();
//     cout << " val = " << val;
// }
// sum of 2 no
// int sum(int a, int b) {
//     int s = a + b;
//      return s;
// }
// int main() {
//     cout << sum(15,16) << endl;
//     return 0;
// }
// SUM OF N NUMBERS
// int sum(int n){
//     int sum= 0;
//     for (int i = 0; i <=n; i++)
//     {
//         sum = sum + i;
//     }
//     return sum;
// }
// int main(){
//     cout << sum(5) << endl;
//     return 0;
// }
// FACTORIAL OF N NO
// 

//PASS BY VALUE
// int sum(int a, int b) {
//      a + b;
//      return a+b;
// }
// int main() {
//     int a = 16;
//     int b = 12;
//     cout << sum(a,b) << endl;
//     return 0;
// }

//CALCULATE THE SUM OF A DIGIT
// int sumofdigits(int num){
//     int digsum = 0;
//     while (num > 0)
//     {
//         int lastdig = num%10;
//         num /=10;
//         digsum += lastdig;
//     }
//     return digsum;
// }
// int main(){
//     cout << "sum = " << sumofdigits(2356) << endl;
//     return 0;
// }

//CALCULATE nCr BINOMIAL COEFFICIENT FOR n AND r
// int fact(int n){
//  int fact = 1;
//  for (int i = 1; i <= n; i++)
//  {
//     fact *= i;
//  }
// return fact;
// }
//  int nCr(int n, int r){
//     int fact_n = fact(n);
//     int fact_r = fact(r);
//     int fact_x = fact(n-r);
//     return fact_n / (fact_r * fact_x);

//  }
//  int main(){
//     int n = 8 , r = 2;
//     cout << " ncr = " << nCr(n,r);
//     return 0;
//  }
// CHECK IF NO IS PRIME OR NOT

