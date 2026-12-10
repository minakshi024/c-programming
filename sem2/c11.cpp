// #include <iostream>
// using namespace std;

// int main() {
//     int n = 10;
//     for (int i = 0; i <= n; i++)
//     {
//       if (i == 5)
//       {
//        break;
//        }
//        cout << i  << endl;
//      }
//      return 0;
// }
//continue
#include <iostream>
using namespace std;

int main() {
    int n = 10;
    for (int i = 0; i <= 10; i++)
    {
      if (i == 4)
      {
        continue;
      }
      cout << i << endl;
      
    }
    
     return 0;
}