// #include <iostream>
// #include <set>
// using namespace std;

// int main() {
//     // set<int> S;
//     // S.insert(10);
//     // S.insert(5);
//     // S.insert(7);
//     // S.insert(5);
//     // S.insert(8);
//     // S.insert(10);
//     // S.insert(7);
//     // for ( auto a: S)
//     // {
//     //     cout<< a << " ";
//     // }
    


//      return 0;
// }
// insertion and display singly list
// #include <iostream>
// using namespace std;

// struct Node {
//     int data;
//     Node* next;
// };

// int main() {
//     Node *head = NULL, *temp, *newNode;
//     int n, x;

//     cout << "Enter number of nodes: ";
//     cin >> n;

//     for(int i = 0; i < n; i++) {
//         cin >> x;

//         newNode = new Node();
//         newNode->data = x;
//         newNode->next = NULL;

//         if(head == NULL)
//             head = newNode;
//         else {
//             temp = head;

//             while(temp->next != NULL)
//                 temp = temp->next;

//             temp->next = newNode;
//         }
//     }

//     cout << "Linked List: ";

//     temp = head;

//     while(temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
// }


// #include <iostream>
// using namespace std;

// struct Node {
//     int data;
//     Node* next;
// };

// int main() {
//     Node *head = NULL, *temp, *newNode, *prev;
//     int n, x, del;

//     cin >> n;

//     for(int i = 0; i < n; i++) {
//         cin >> x;

//         newNode = new Node();
//         newNode->data = x;
//         newNode->next = NULL;

//         if(head == NULL)
//             head = newNode;
//         else {
//             temp = head;

//             while(temp->next != NULL)
//                 temp = temp->next;

//             temp->next = newNode;
//         }
//     }

//     cin >> del;

//     temp = head;
//     prev = NULL;

//     while(temp != NULL && temp->data != del) {
//         prev = temp;
//         temp = temp->next;
//     }

//     if(temp == NULL)
//         cout << "Element not found";
//     else {
//         if(prev == NULL)
//             head = head->next;
//         else
//             prev->next = temp->next;

//         cout << "Updated List: ";

//         temp = head;

//         while(temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }
//     }
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int table[10];

//     for(int i = 0; i < 10; i++)
//         table[i] = -1;

//     int n, key;

//     cin >> n;

//     for(int i = 0; i < n; i++) {
//         cin >> key;

//         int index = key % 10;

//         while(table[index] != -1)
//             index = (index + 1) % 10;

//         table[index] = key;
//     }

//     for(int i = 0; i < 10; i++)
//         cout << i << " -> " << table[i] << endl;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int table[10];

//     for(int i = 0; i < 10; i++)
//         table[i] = -1;

//     int n, key;

//     cin >> n;

//     for(int i = 0; i < n; i++) {
//         cin >> key;

//         int index = key % 10;

//         while(table[index] != -1)
//             index = (index + 1) % 10;

//         table[index] = key;
//     }

//     int search;
//     cin >> search;

//     int index = search % 10;
//     bool found = false;

//     for(int i = 0; i < 10; i++) {

//         if(table[index] == search) {
//             found = true;
//             break;
//         }

//         index = (index + 1) % 10;
//     }

//     if(found)
//         cout << "Element Found";
//     else
//         cout << "Element Not Found";
// }


// #include <iostream>
// #include <set>
// using namespace std;

// int main() {
//     set<int> s;
//     int choice, x;

//     do {
//         cout << "\n1.Insert 2.Delete 3.Find 4.Display 5.Exit\n";
//         cin >> choice;

//         switch(choice) {

//             case 1:
//                 cin >> x;
//                 s.insert(x);
//                 break;

//             case 2:
//                 cin >> x;
//                 s.erase(x);
//                 break;

//             case 3:
//                 cin >> x;

//                 if(s.find(x) != s.end())
//                     cout << "Found";
//                 else
//                     cout << "Not Found";

//                 break;

//             case 4:
//                 for(auto i : s)
//                     cout << i << " ";

//                 break;
//         }

//     } while(choice != 5);
// }