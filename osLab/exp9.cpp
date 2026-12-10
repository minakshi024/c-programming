#include <iostream>
using namespace std;

int main() {
    int n, m;

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter number of resources: ";
    cin >> m;

    int allocation[10][10], maxNeed[10][10];
    int available[10], need[10][10];

    cout << "\nEnter Allocation Matrix:\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << ": ";
        for (int j = 0; j < m; j++) {
            cin >> allocation[i][j];
        }
    }

    cout << "\nEnter Maximum Need Matrix:\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << ": ";
        for (int j = 0; j < m; j++) {
            cin >> maxNeed[i][j];
        }
    }

    cout << "\nEnter Available Resources:\n";
    for (int j = 0; j < m; j++) {
        cin >> available[j];
    }

    // Calculate Need Matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            need[i][j] = maxNeed[i][j] - allocation[i][j];
        }
    }

    int work[10];
    bool finish[10] = {false};
    int safeSequence[10];
    int count = 0;

    // Copy available into work
    for (int j = 0; j < m; j++) {
        work[j] = available[j];
    }

    // Find safe sequence
    while (count < n) {
        bool found = false;

        for (int i = 0; i < n; i++) {

            if (!finish[i]) {
                bool possible = true;

                for (int j = 0; j < m; j++) {
                    if (need[i][j] > work[j]) {
                        possible = false;
                        break;
                    }
                }

                if (possible) {
                    // Resources are released after process finishes
                    for (int j = 0; j < m; j++) {
                        work[j] += allocation[i][j];
                    }

                    safeSequence[count++] = i;
                    finish[i] = true;
                    found = true;
                }
            }
        }

        if (!found) {
            break;
        }
    }

    // Display Need Matrix
    cout << "\nNeed Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << need[i][j] << " ";
        }
        cout << endl;
    }

    // Check safe state
    if (count == n) {
        cout << "\nSystem is in SAFE state.\n";

        cout << "Safe Sequence: ";
        for (int i = 0; i < n; i++) {
            cout << "P" << safeSequence[i] + 1;
            if (i != n - 1)
                cout << " -> ";
        }
        cout << endl;
    } 
    else {
        cout << "\nSystem is NOT in a safe state.";
    }

    return 0;
}