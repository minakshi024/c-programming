#include <iostream>
using namespace std;

int main()
{
   
//    int a[10],lec;
  
//    for(int x= 0; x<= 9; x++){
//        cin >> a[x];
//    }
//    for(int x = 0;x <10;x++){
//        cout<< a[x];
//    }
//    cin >> lec;
//    for(int x; x < 9; x++){
//      a[x-1] = a[x];
//    }
//    for(int x; x < 9;x++ ){
//        cout << a[x];
//    }

 // BUBBLE SORTING
//  int a[10],x,y,temp;
//  for (int i = 0; i < 10; i++)
//  {
//     cin >> a[i];
//  }
//  for ( int i = 0; i < 9; i++)
//  {
//     for (int y = 0; y < 9-i; y++)
//     {
//         if (a[y]> a[y+1])
//         {
//            temp = a[y];
//            a[y] = a[y+1];
//            a[y+i] = temp;
// }}}
//  for (int i = 0; i < 10; i++)
//  {
//     cout << " " << a[i];
//  }

  // linear search
//   int a[10], b,i;
//   cout << "enter the no";
  
//   for ( i = 0; i < 10; i++)
//   {
//     cin >> a[i];
//   }
//    cout << "enter the no ";
//   cin >> b;
//   for ( i = 0; i < 10; i++)
//   {
  
//   if (a[i] == b)
//   break;}
// if (i == 10)
// {cout << "-1";
// } else{
//    cout << i+1;
// }
//    return 0;

// counting sorting
int n;
cin >> n;
int A[n],k,B[n];
for (int i = 0; i < n; i++)
{
  cin>>A[i];
}
k = A[0];
for (int i = 0; i < n; i++)
{
  if (A[i]>k)
  {
    k =A[i];
  }}
  int C[k+1];
  for (int i = 0; i < k; i++)
  {
          C[i]=0;
  }
  for (int i = 0; i < n; i++)
  {
    C[A[i]] =  C[A[i]]+1;
  }
  for (int i = 1; i < k; i++)
  {
    C[i] = C[i]+ C[i-1];
  }
  for (int i = n-1; i >= 0; i--)
  {
    C[A[i]] = C[A[i]]-1;
    B[C[A[i]]] = A[i];
  }
  for (int i = 0; i < n; i++)
  {
    cout << B[i] << " ";
  }
  


 }