// #include <iostream>
// using namespace std;

// int findSum(int n)
// {
//     int num, sum = 0;

//     for (int i = 1; i <= n; i++)
//     {
//         cout << "Enter number " << i << ": ";
//         cin >> num;
//         sum = sum + num;
//     }

//     return sum;
// }

// int main()
// {
//     int n;

//     cout << "How many numbers do you want to enter? ";
//     cin >> n;

//     cout << "Sum = " << findSum(n);

//     return 0;
// }

//wap to find diff input provided by users


// #include <iostream>
// using namespace std;
// class circularQueue
// void display(){
//     if (front==-1)
//     {
//         cout << "queue is empty"<< endl;
//     }
    
// }

// int main() {
    
//      return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> st;
    int choice, value;

    do {
        cout << "\n==== STACK OPERATION USING STL ====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek (Top Element)\n";
        cout << "4. Display Stack\n";
        cout << "5. Check Empty\n";
        cout << "6. Size of Stack\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                st.push(value);
                cout << value << " pushed into stack.\n";
                break;

            case 2:
                if (st.empty()) {
                    cout << "Stack Underflow! Stack is empty.\n";
                } else {
                    cout << "Popped element: " << st.top() << endl;
                    st.pop();
                }
                break;

            case 3:
                if (st.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    cout << "Top element: " << st.top() << endl;
                }
                break;

            case 4:
                if (st.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    stack<int> temp = st;
                    cout << "Stack elements: ";
                    while (!temp.empty()) {
                        cout << temp.top() << " ";
                        temp.pop();
                    }
                    cout << endl;
                }
                break;

            case 5:
                if (st.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    cout << "Stack is not empty.\n";
                }
                break;

            case 6:
                cout << "Size of stack: " << st.size() << endl;
                break;

            case 7:
                cout << "Program terminated.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}