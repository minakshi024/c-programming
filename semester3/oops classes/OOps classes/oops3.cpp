#include <iostream>
using namespace std;

class Shape
{
public:
    void square()
    {
        float side;
        cout << "\nEnter side of square: ";
        cin >> side;

        cout << "Area = " << side * side << endl;
        cout << "Perimeter = " << 4 * side << endl;
    }

    void circle()
    {
        float radius;
        cout << "\nEnter radius of circle: ";
        cin >> radius;

        cout << "Area = " << 3.14 * radius * radius << endl;
        cout << "Perimeter = " << 2 * 3.14 * radius << endl;
    }

    void triangle()
    {
        float base, height, s1, s2, s3;

        cout << "\nEnter base: ";
        cin >> base;
        cout << "Enter height: ";
        cin >> height;

        cout << "Enter three sides: ";
        cin >> s1 >> s2 >> s3;

        cout << "Area = " << 0.5 * base * height << endl;
        cout << "Perimeter = " << s1 + s2 + s3 << endl;
    }
};

int main()
{
    Shape obj;
    int choice;
    char ch;

    do
    {
        cout << "\n===== MENU =====";
        cout << "\n1. Square";
        cout << "\n2. Circle";
        cout << "\n3. Triangle";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                obj.square();
                break;

            case 2:
                obj.circle();
                break;

            case 3:
                obj.triangle();
                break;

            default:
                cout << "Invalid Choice!";
        }

        cout << "\nDo you want to continue (Y/N)? ";
        cin >> ch;

    } while(ch=='Y' || ch=='y');

    cout << "\nProgram Ended.";

    return 0;
}