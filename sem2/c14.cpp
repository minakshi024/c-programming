
STRUCTURE
#include <iostream>
using namespace std;
typedef struct employee
{
    /* data */
    int eId;
    char favChar;
    float salary;
} ep;

union money
{
    /* data */
    int rice;
    char car; //1 bits
    float pounds; //4 bits
}; 




//for union 
 int main() {
     ep Minakshi;
         union money m1;
    m1.rice = 34;
    m1.car = 'c';
    cout << m1.car;
    //for structure
//     struct employee Medha;
//     struct employee Mitali;
//     Minakshi.eId = 1;
//     Minakshi.favChar = 'c';
//     Minakshi.salary = 120000000;
//     cout << "the value of harry salary " << Minakshi.salary << endl;
//     cout << "the value of harry favchar " << Minakshi.favChar << endl;
//     cout << "the value of harry eId " << Minakshi.eId << endl;



      return 0;
 }

