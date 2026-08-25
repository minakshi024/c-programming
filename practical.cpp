// #include <iostream>
// using namespace std;

// int main() {
//     int n, key;
//     cout << "Enter size: ";
//     cin >> n;

//     int arr[n];
//     cout << "Enter elements:\n";
//     for(int i = 0; i < n; i++)
//         cin >> arr[i];

//     cout << "Enter element to search: ";
//     cin >> key;

//     for(int i = 0; i < n; i++) {
//         if(arr[i] == key) {
//             cout << "Element found at position " << i+1;
//             return 0;
//         }
//     }
//     cout << "Element not found";
//     return 0;
// } 

// #include <iostream>
// using namespace std;

// int main() {
//     int n, l, h,m, key;
    
//     cout << "enter size: ";
//     cin >> n;
//     int arr[n];
//      cout << "Enter elements:\n";
//      for(int i = 0; i < n; i++)
//          cin >> arr[i];
//             cout << "Enter element to search: ";
//           cin >> key;
//           l = 0;
//     h = n-1;
//           while (l <= h)
//           {
//             m = (l+h)/2;
//             if (arr[m] == key)
//             {
//                 cout << "element found at position "<< m+1;
//                  return 0;
//             }else if (arr[m]< key)
//             {
//                 l = m+1;
//             }else{
//                 h=m-1;
//             }
//           }
//           cout << "not found";

//      return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    cout << "Sorted array:\n";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}


// #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     int arr[n];

//     cout << "Enter elements:\n";
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     for(int i = 0; i < n - 1; i++) {
//         int min = i;

//         for(int j = i + 1; j < n; j++) {
//             if(arr[j] < arr[min]) {
//                 min = j;
//             }
//         }


//         int temp = arr[i];
//         arr[i] = arr[min];
//         arr[min] = temp;
//     }

//     cout << "Sorted array:\n";
//     for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }