#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int A[n], B[n];

    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    int k = A[0];
    for (int i = 0; i < n; i++) {
        if (A[i] > k) {
            k = A[i];
        }
    }

    int C[k + 1];

   
    for (int i = 0; i <= k; i++) {
        C[i] = 0;
    }


    for (int i = 0; i < n; i++) {
        C[A[i]]++;
    }

    
    for (int i = 1; i <= k; i++) {
        C[i] += C[i - 1];
    }


    for (int i = n - 1; i >= 0; i--) {
        C[A[i]]--;
        B[C[A[i]]] = A[i];
    }

    
    for (int i = 0; i < n; i++) {
        cout << B[i] << " ";
    }

    return 0;
}

// linear search
// int n;
// cin >> n;
// int arr[n], key,i;
//   cout << "enter the numbers";
  
//   for ( i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }
//    cout << "enter the no ";
//   cin >> key;
//   for ( i = 0; i < n; i++)
//   {
  
//   if (arr[i] == key)
//   break;}
// if (i == n)
// {cout << "-1";
// } else{
//    cout << i+1;
// }
    
   