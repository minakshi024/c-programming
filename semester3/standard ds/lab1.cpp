#include <iostream>
using namespace std;
//PRINT NO 1 TO N
// int number(int n){
//     if (n >= 1)
//     {
//         number(n-1);
//     } else{
//         return 0;
//     }
//     cout << n << endl; 
    
// }
// int main() {
//     number(3);
//      return 0;
// }

//factorial
int fact(int n){
    if (n>1)
    {
        
        return fact((n-1));
    } else if(n==1 || n==0)
    {
        return 1;
    }
    
    cout << n << endl;
}
int main(){
    fact(5);
}