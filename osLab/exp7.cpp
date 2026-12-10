// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter number of processes: ";
//     cin >> n;

//     int at[20], bt[20], pr[20], ct[20], tat[20], wt[20];
//     bool done[20] = {false};

//     for (int i = 0; i < n; i++) {
//         cout << "Enter AT, BT and Priority for P" << i + 1 << ": ";
//         cin >> at[i] >> bt[i] >> pr[i];
//     }

//     int time = 0, completed = 0;

//     while (completed < n) {
//         int idx = -1;

//         for (int i = 0; i < n; i++) {
//             if (!done[i] && at[i] <= time) {
//                 if (idx == -1 || pr[i] < pr[idx])
//                     idx = i;
//             }
//         }

//         if (idx == -1) {
//             time++;
//             continue;
//         }

//         time += bt[idx];
//         ct[idx] = time;
//         tat[idx] = ct[idx] - at[idx];
//         wt[idx] = tat[idx] - bt[idx];

//         done[idx] = true;
//         completed++;
//     }

//     cout << "\nP\tAT\tBT\tPR\tCT\tTAT\tWT\n";

//     for (int i = 0; i < n; i++)
//         cout << "P" << i + 1 << "\t" << at[i] << "\t"
//              << bt[i] << "\t" << pr[i] << "\t"
//              << ct[i] << "\t" << tat[i] << "\t" << wt[i] << endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter number of processes: ";
//     cin >> n;

//     int at[20], bt[20], rem[20], pr[20], ct[20], tat[20], wt[20];

//     for (int i = 0; i < n; i++) {
//         cout << "Enter AT, BT and Priority for P" << i + 1 << ": ";
//         cin >> at[i] >> bt[i] >> pr[i];
//         rem[i] = bt[i];
//     }

//     int time = 0, completed = 0;

//     while (completed < n) {
//         int idx = -1;

//         for (int i = 0; i < n; i++) {
//             if (at[i] <= time && rem[i] > 0) {
//                 if (idx == -1 || pr[i] < pr[idx])
//                     idx = i;
//             }
//         }

//         if (idx == -1) {
//             time++;
//             continue;
//         }

//         rem[idx]--;
//         time++;

//         if (rem[idx] == 0) {
//             ct[idx] = time;
//             tat[idx] = ct[idx] - at[idx];
//             wt[idx] = tat[idx] - bt[idx];
//             completed++;
//         }
//     }

//     cout << "\nP\tAT\tBT\tPR\tCT\tTAT\tWT\n";

//     for (int i = 0; i < n; i++)
//         cout << "P" << i + 1 << "\t" << at[i] << "\t"
//              << bt[i] << "\t" << pr[i] << "\t"
//              << ct[i] << "\t" << tat[i] << "\t" << wt[i] << endl;

//     return 0;
// }