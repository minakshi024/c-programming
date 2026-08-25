// #include <iostream>
// using namespace std;

// void swap(int a , int b){
//      int temp;
//      temp = a;
//      a = b;
//      b = temp;
// }
// void main(){
//      int num1, num2;
//      cin >> num1>> num2;
//      cout << "before swap" << num1 << num2 << endl;
//      swap(num1,num2);
//      cout << "after swap num1 = " << num1 << "num2 = " << num2 << endl;
// }
// #include <iostream>
// using namespace std;

// int main(int a,int n) {
//  int a[100];
//  cin >> n;
//      for (int i = 0; i < n; i++)
//      {
//           cin >> a[i];
//      }
     
//       int countones(a,n);
//       cout << "no of 1's in array";
//       return 0;

// }   //
// #include <iostream>
// using namespace std;

// int main() {
//     int r;
    
//     cout << "enter the no of numbers";
//     cin >> r;
//     int n[r];
//     cout << "enter the no";
//     cin >> n;
//     int counteven = 0;
//      int countodd = 0;
//     for (int i = 0; i < r; i++)
    
//     {

//         if (n[i] % 2 == 0)
//         {
//             counteven++;
//         }
    
//      else{
//         countodd++;
//     }} if (counteven > countodd)
//     {
//         cout << "even";
//     } else{
//         cout << "odd";
//     }
    
    
    
    
//      return 0;
// }

#include <iostream>
using namespace std;

int main() {
    
    int a;// no of groups
    int b;
    int n;
    int c;
    cout << "no of groups";
    cin >> a;
    for (int j = 1; j <= a; j++)
    {
   
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int sum1 = 0;
    for (int i = 0; i < n; i++)
    {
        sum1 += arr[i];
    }
   
    cin >> b;
    int arr2[b];
    for (int k = 0; k < b; k++)
    {
        cin >> arr2[k];
    }
    int sum2 = 0;
    for (int k = 0; k < b; k++)
    {
        sum2 += arr2[k];
    }
    
    cin >> c;
    int arr3[c];
    for (int l = 0; l < c; l++)
    {
        cin >> arr3[l];
    }
    int sum3 = 0;
    for (int l = 0; l < c; l++)
    {
        sum3 += arr3[l];
        
    }
    cout  << sum1 << endl;
        cout  << sum2 << endl;
        cout << sum3 << endl;}
     return 0;
}