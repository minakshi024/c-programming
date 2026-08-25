#include <iostream>
using namespace std;

int main() {
    //print abcd patten 
    // int  n = 4; 
    // for (int i = 0; i < n; i++)//outer loop
    // { char ch ='A'; 
    //     for (int j = 0; j < n ; j++) // inner loop
    //     {
    //        cout << ch;
    //        ch = ch +1;
           
    //     }
    //     cout << endl;
    // }
   // square pattern with cont no for nos
//    int n= 3;
//    int num = 1;
//     for (int i = 0; i < n; i++)
//     { 
//         for (int j = 0; j < n; j++)
//         {
//             cout << num << " ";
//            num++;}
//         cout << endl;
//     }
//pattern for abcd
// int n = 3;
// char ch = 'A';
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < n; j++)
//     {
//         cout << ch;
//         ch++;
//     }
//     cout << endl;
// }
//print triangular pattern
// int n= 4;
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < i+1; j++)
//     {
//         cout << "*";
//     }
//     cout << endl;
// }
// triangular no pattern 
// int n= 4;
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < i+1; j++)
//     {int a = 1;
//         a = i+1;
//        cout << a;
//        }
//     cout << endl;
// }
// return 0;
// }
//triangular no print 
// int n = 5;
// for (int i = 0; i < n; i++)
// {
//     for (int j = 1; j < i+1; j++)
//     {
//         cout << j<< " ";
//     }
//     cout << endl;
// }
// triangular pattern with no in rev
// int n = 4;
// for (int i = 0; i < n; i++)
// {
//     for (int j = i +1; j > 0; j--)
//     {
//         cout << j << " ";
//     }
//     cout << endl;
//  }
//floyd's triangle pattern
// int n = 4;
//  int num = 1;
// for (int i = 0; i < n; i++)
// { 
//     for (int j = i+1; j > 0; j--) // backward loop
    
//         {cout << num << " ";
//         num++;
//     }
//     cout << endl;
// }
// // inverted triangle pattern 
int n = 4;
int num = 1;
for (int i = 0; i < n; i++)
{ // space 
    for (int j=0; j < i; j++)
    { 
        cout  << " ";
    }
        // nums
        for (int j = 0; j < n-i; j++)
        {
           cout << (i+1);
        }
        cout << endl;
    }
    




return 0;
}

