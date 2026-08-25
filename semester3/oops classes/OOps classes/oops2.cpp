// #include <iostream>
// using namespace std;

// namespace fruits{
//     void display(){
//         cout << "in fruits\n";
//     }
//     void qty(){
//          cout<< "total fruits = 5\n"; 
//     }
// }
// namespace vegetable{
//     void display(){
//         cout << "in vegetable\n";
//     }
//     void qty(){
//          cout<< "total vegetable = 6\n"; 
//     }
// }
// int main() {
//     fruits::display();
//     fruits::qty();
//     vegetable::display();
//     vegetable::qty();
    
//      return 0;
// }


// #include <iostream>
// using namespace std;
 
// class abc{
//     static_int = 40;
//     int b = 20;

// } 
// int main() {
    
//      return 0;
// }

// #include <iostream>
// using namespace std;
// class notif{
//     private:
//     char email;
//      int user id;
//      char msg;
//      char object;

//      public:
   
//      void () {
//         cout << "Enter value of email: ";
//         cin >> email;
//         cout << "Enter value of object ";
//         cin >> obj;
//     }
//     void (){

//     }
// }

// int main() {
    
//      return 0;
// }




#include <iostream>
using namespace std;

class Employee
{
public:
    void salary(float basic, float hra = 500, float ba = 20)
    {
        float total = basic + hra + ba;
       cout << "basic salary is:-" << basic << endl;
        cout << "HRA = " << hra << endl;
        cout << "BA = " << ba << endl;
        cout << "Total Salary = " << total << endl;
        
    }
};

int main()
{
    Employee e;
    e.salary(20000);
    e.salary(20000, 2000, 400);
    return 0;
}