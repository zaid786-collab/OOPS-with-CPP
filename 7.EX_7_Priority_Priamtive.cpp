#include <bits/stdc++.h>
using namespace std;

void priorityScheduling(vector<int> pid, vector<int> at, vector<int> bt, vector<int> pr, int n) {
    vector<int> rt = bt;
    vector<int> ct(n), tat(n), wt(n);

    int time = 0;
    int completed = 0;

    while (completed < n) {
        int idx = -1;
        int highest = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0) {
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

        rt[idx]--;
        time++;

        if (rt[idx] == 0) {
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            completed++;
        }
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