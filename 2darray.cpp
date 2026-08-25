#include <iostream>
using namespace std;

int main() {
    int matrix[4][3] = {{1,2,3}, {4,5,6}, {7,8,9}, {10,11,12}}; // elements of matrix
    int rows = 4;
    int cols = 3;
   // cout<< matrix[2][1] << endl;
    //print the matrix through the side of row
    for (int i = 0; i < rows; i++)// for rows
    {
       for (int j = 0; j < cols; j++) // for column
       {
       cin >> matrix[i][j] <<endl;
       }
       
    }
    //output
   //  for (int i = 0; i < rows; i++)// for rows
   //  {
   //     for (int j = 0; j < cols; j++) // for column
   //     {
   //     cout << matrix[i][j] <<" ";
   //     }
   //     cout << endl;
   //  }
   
     return 0;
}