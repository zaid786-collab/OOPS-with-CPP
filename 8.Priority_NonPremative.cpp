#include <bits/stdc++.h>
using namespace std;

void priorityScheduling(vector<int> pid, vector<int> at, vector<int> bt, vector<int> pr, int n) {
    vector<int> ct(n), tat(n), wt(n);
    vector<bool> completed(n, false);

    int time = 0;
    int count = 0;

    while (count < n) {
        int idx = -1;
        int highest = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && !completed[i]) {
                if (pr[i] < highest) {
                    highest = pr[i];
                    idx = i;
                }
            }
        }

        if (idx == -1) {
            time++;
            continue;
        }

        time += bt[idx];

        ct[idx] = time;
        tat[idx] = ct[idx] - at[idx];
        wt[idx] = tat[idx] - bt[idx];

        completed[idx] = true;
        count++;
    }

    cout << "PID\tAT\tBT\tPR\tCT\tTAT\tWT\n";

    for (int i = 0; i < n; i++) {
        cout << pid[i] << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << pr[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << "\n";
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> pid(n), at(n), bt(n), pr(n);

    for (int i = 0; i < n; i++) {
        cin >> pid[i] >> at[i] >> bt[i] >> pr[i];
    }

    priorityScheduling(pid, at, bt, pr, n);

    return 0;
}