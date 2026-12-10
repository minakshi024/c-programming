#include <iostream>
using namespace std;

void firstFit(int block[], int process[], int m, int n) {
    int allocation[20];
    int frag[20] = {0};

    for (int i = 0; i < n; i++)
        allocation[i] = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (block[j] >= process[i]) {
                allocation[i] = j;
                frag[i] = block[j] - process[i];
                block[j] = -1;
                break;
            }
        }
    }

    cout << "\nFIRST FIT\n";
    cout << "Process\tSize\tBlock\tInternal Fragmentation\n";

    for (int i = 0; i < n; i++) {
        cout << i + 1 << "\t" << process[i] << "\t";
        if (allocation[i] != -1)
            cout << allocation[i] + 1 << "\t" << frag[i];
        else
            cout << "Not Allocated";
        cout << endl;
    }
}

void bestFit(int block[], int process[], int m, int n) {
    int allocation[20];
    int frag[20] = {0};

    for (int i = 0; i < n; i++)
        allocation[i] = -1;

    for (int i = 0; i < n; i++) {
        int best = -1;

        for (int j = 0; j < m; j++) {
            if (block[j] >= process[i]) {
                if (best == -1 || block[j] < block[best])
                    best = j;
            }
        }

        if (best != -1) {
            allocation[i] = best;
            frag[i] = block[best] - process[i];
            block[best] = -1;
        }
    }

    cout << "\nBEST FIT\n";
    cout << "Process\tSize\tBlock\tInternal Fragmentation\n";

    for (int i = 0; i < n; i++) {
        cout << i + 1 << "\t" << process[i] << "\t";
        if (allocation[i] != -1)
            cout << allocation[i] + 1 << "\t" << frag[i];
        else
            cout << "Not Allocated";
        cout << endl;
    }
}

void worstFit(int block[], int process[], int m, int n) {
    int allocation[20];
    int frag[20] = {0};

    for (int i = 0; i < n; i++)
        allocation[i] = -1;

    for (int i = 0; i < n; i++) {
        int worst = -1;

        for (int j = 0; j < m; j++) {
            if (block[j] >= process[i]) {
                if (worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }

        if (worst != -1) {
            allocation[i] = worst;
            frag[i] = block[worst] - process[i];
            block[worst] = -1;
        }
    }

    cout << "\nWORST FIT\n";
    cout << "Process\tSize\tBlock\tInternal Fragmentation\n";

    for (int i = 0; i < n; i++) {
        cout << i + 1 << "\t" << process[i] << "\t";
        if (allocation[i] != -1)
            cout << allocation[i] + 1 << "\t" << frag[i];
        else
            cout << "Not Allocated";
        cout << endl;
    }
}

int main() {
    int m, n;
    int block[20], process[20];
    int b1[20], b2[20], b3[20];

    cout << "Enter number of memory blocks: ";
    cin >> m;

    cout << "Enter block sizes:\n";
    for (int i = 0; i < m; i++) {
        cin >> block[i];
        b1[i] = b2[i] = b3[i] = block[i];
    }

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter process sizes:\n";
    for (int i = 0; i < n; i++)
        cin >> process[i];

    firstFit(b1, process, m, n);
    bestFit(b2, process, m, n);
    worstFit(b3, process, m, n);

    return 0;
}