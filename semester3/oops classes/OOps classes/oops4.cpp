// #include <iostream>
// using namespace std;

// inline float celsiusToFahrenheit(float c) {
//     return (c * 9 / 5) + 32;
// }

// inline float fahrenheitToCelsius(float f) {
//     return (f - 32) * 5 / 9;
// }

// int main() {
//     float temp;
//     int choice;

//     cout << "1. Celsius to Fahrenheit\n";
//     cout << "2. Fahrenheit to Celsius\n";
//     cout << "Enter your choice: ";
//     cin >> choice;

//     cout << "Enter temperature: ";
//     cin >> temp;

//     if (choice == 1)
//         cout << "Temperature in Fahrenheit = " << celsiusToFahrenheit(temp);
//     else if (choice == 2)
//         cout << "Temperature in Celsius = " << fahrenheitToCelsius(temp);
//     else
//         cout << "Invalid choice";

//     return 0;
// }

// #include <iostream>
// using namespace std;

// void calculateGrade(int m1, int m2, int m3 = 0, int m4 = 0, int m5 = 0)
// {
//     float total = m1 + m2 + m3 + m4 + m5;
//     float average = total / 5;

//     char grade;

//     if (average >= 90)
//         grade = 'A';
//     else if (average >= 75)
//         grade = 'B';
//     else if (average >= 60)
//         grade = 'C';
//     else if (average >= 40)
//         grade = 'D';
//     else
//         grade = 'F';

//     cout << "Average Marks = " << average << endl;
//     cout << "Grade = " << grade << endl;
// }

// int main()
// {
//     int m1, m2, m3, m4, m5;
//     int choice;

//     cout << "Enter marks of two compulsory subjects: ";
//     cin >> m1 >> m2;

//     cout << "Do you want to enter marks of remaining 3 subjects? (1-Yes / 0-No): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter marks of remaining 3 subjects: ";
//         cin >> m3 >> m4 >> m5;

//         calculateGrade(m1, m2, m3, m4, m5);
//     }
//     else
//     {
//         calculateGrade(m1, m2);
//     }

//     return 0;
// }

#include <iostream>
#include <string>
using namespace std;

// Function 1: Check only age
void checkVote(int age)
{
    if (age >= 18)
        cout << "Eligible to vote." << endl;
    else
        cout << "Not eligible to vote." << endl;
}

// Function 2: Check age and citizenship
void checkVote(int age, string citizenship)
{
    if (age >= 18 && citizenship == "Yes")
        cout << "Eligible to vote." << endl;
    else
        cout << "Not eligible to vote." << endl;
}

// Function 3: Check age, citizenship and post
void checkVote(int age, string citizenship, string post)
{
    if (age >= 18 && citizenship == "Yes" && post == "Yes")
        cout << "Eligible to vote for this post." << endl;
    else
        cout << "Not eligible to vote for this post." << endl;
}

int main()
{
    int choice, age;
    string citizenship, post;

    cout << "1. Check by Age" << endl;
    cout << "2. Check by Age and Citizenship" << endl;
    cout << "3. Check by Age, Citizenship and Post" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Enter age: ";
            cin >> age;
            checkVote(age);
            break;

        case 2:
            cout << "Enter age: ";
            cin >> age;

            cout << "Are you a citizen? (Yes/No): ";
            cin >> citizenship;

            checkVote(age, citizenship);
            break;

        case 3:
            cout << "Enter age: ";
            cin >> age;

            cout << "Are you a citizen? (Yes/No): ";
            cin >> citizenship;

            cout << "Are you eligible for this post? (Yes/No): ";
            cin >> post;

            checkVote(age, citizenship, post);
            break;

        default:
            cout << "Invalid choice.";
    }

    return 0;
}