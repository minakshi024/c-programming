#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    // char str[] = {'a', 'b' , 'c' , '\0'};
    // cout << str << endl;
    // cout << strlen(str) << endl;
    // char str[] = "hello";
    // cout << str[2] << endl;
    
    //GET LINE cin.getline(str,length,delmin?) delimeter is special charater which stops taking input after using it 
    // USED TO ADD ALL WORDS EVEN AFTER USIG SPACE

    // char str[100];
    // cin.getline(str,100,'$');
    // cout << "output " << str << endl;

    // to find length through loop
    // char str[] = "apna college";
    // int len = 0;
    // for (int i = 0; i < str[i] != '\0'; i++)
    // {
    //     len++;
    // }
    // cout << "length of string " << len << endl;
    // string str = "apna college"; // dynamic in nature can be resized
    // cout << str << endl; // supports other operations too

    // string str1 = "apna ";
    // string str2 = "college";
    // string str3 = str1 + str2;
    // cout << str3 << endl;

    // comparing of 2 strings
    //  string str1 = "apna";
    //  string str2 = "apna";
    // cout << (str1 == str2) << endl;

    //finding length
    // string str = "minakshi";
    // cout << str.length() << endl;

    // taking input in string through getline
//     string str;
//   getline(cin,str);
//   cout << "output = " << str << endl;

// printing every single character
 // string str = "apna college.";
//  for (int i = 0; i < str.length(); i++)
//  {
//     cout << str[i] << " ";
//  }
//  cout <<  endl;
           // or
        //    for (char ch : str)
        //    {
        //     cout << ch << " ";
        //    }
        //    cout << endl;

        // PROBLEM REVERSE A STRING 
         string str = "apna college.";
         reverse(str.begin(), str.end()); 
        cout << str << endl;
         return 0;
}