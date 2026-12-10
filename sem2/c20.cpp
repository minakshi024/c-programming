#include <iostream>
using namespace std;
int digprod(int num){
if (num == 1)
{
    return 1;
}
int lastdig = num % 10;

return lastdig*digprod(num/10);
    
}
int main() {
    cout << digprod(1234) << endl;
     return 0;
}