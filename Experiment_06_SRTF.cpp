#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "Enter number of processes: ";
    cin >> n;

    vector<int> AT(n), BT(n);
    vector<int> remaining_time(n);
    vector<int> CT(n), TAT(n), WT(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter Arrival Time and Burst Time for P" << i + 1 << ": ";
        cin >> AT[i] >> BT[i];

        remaining_time[i] = BT[i];
    }

    int current_time = 0;
    int completed = 0;


    while (completed < n) {

        int shortest = -1;
        int minimum_remaining = 999999;


        for (int i = 0; i < n; i++) {

            if (AT[i] <= current_time &&
                remaining_time[i] > 0 &&
                remaining_time[i] < minimum_remaining) {

                minimum_remaining = remaining_time[i];
                shortest = i;
            }
        }

        
        if (shortest == -1) {
            current_time++;
        }

        else {
            remaining_time[shortest]--;
            current_time++;

    
            if (remaining_time[shortest] == 0) {
                CT[shortest] = current_time;
                completed++;
            }
        }
    }


    float total_TAT = 0;
    float total_WT = 0;

    for (int i = 0; i < n; i++) {
        TAT[i] = CT[i] - AT[i];
        WT[i] = TAT[i] - BT[i];

        total_TAT += TAT[i];
        total_WT += WT[i];
    }

    cout << "\n--------------------------------------------------\n";
    cout << "Process\tAT\tBT\tCT\tTAT\tWT\n";
    cout << "--------------------------------------------------\n";

    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t"
             << AT[i] << "\t"
             << BT[i] << "\t"
             << CT[i] << "\t"
             << TAT[i] << "\t"
             << WT[i] << endl;
    }

    cout << "--------------------------------------------------\n";

    cout << fixed << setprecision(2);

    cout << "Average Turnaround Time = "
         << total_TAT / n << endl;

    cout << "Average Waiting Time = "
         << total_WT / n << endl;

    return 0;
}