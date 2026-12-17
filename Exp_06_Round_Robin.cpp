#include<bits/stdc++.h>
using namespace std;

int main () {
    int n,time_qunatum;

    cout << "Enter number of Processes : ";
    cin>>n;

    vector<int> arrival_time(n);
    vector<int> burst_time(n);
    vector<int> remaining_time(n);
    vector<int> completion_time(n);
    vector<bool> process_done(n,false);

    cout << "Enter arrival time and burst for each process : " << endl;

    for(int i=0;i<n;i++) {
        cout << "P" << i+1 << ": ";
        cin>>arrival_time[i]>>burst_time[i];

        remaining_time[i] = burst_time[i];
    }

    cout << "Enter time quantum : ";
    cin>>time_qunatum;

    int current_time = 0;
    int completed = 0;

    while(completed < n) {
        bool found_process = false;

        for(int i=0;i<n;i++) {
            if(arrival_time[i] <= current_time && remaining_time[i] > 0) {

                found_process = true;

            if(remaining_time[i] > time_qunatum) {
                current_time += time_qunatum;
                remaining_time[i] -= time_qunatum;
            }
            else{
                current_time += remaining_time[i];
                remaining_time[i] = 0;
                process_done[i] = true;
                completed++;
                completion_time[i] = current_time;
            }
            }
        }
        if (found_process == false) {
            current_time += 1;
        }
    }

    cout << "\nProcess\tAT\tBT\tCT\n";

    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t"
             << arrival_time[i] << "\t"
             << burst_time[i] << "\t"
             << completion_time[i] << endl;
    }



    return 0;
}