#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;

    cout << "Enter number of processes: ";
    cin >> n;

    int pid[n], at[n], bt[n], rt[n];
    int ct[n], tat[n], wt[n];
    
    for(int i = 0; i < n; i++) {
        pid[i] = i + 1;
        cout << "\nEnter Arrival Time and Burst Time for Process " << pid[i] << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];   // remaining time initially equals burst time
    }

    int completed = 0, currentTime = 0, shortest = -1;
    int minRemaining = INT_MAX;
    bool found = false;

    while(completed != n) {
        // Find process with minimum remaining time at current time
        minRemaining = INT_MAX;
        found = false;

        for(int i = 0; i < n; i++) {
            if(at[i] <= currentTime && rt[i] > 0 && rt[i] < minRemaining) {
                minRemaining = rt[i];
                shortest = i;
                found = true;
            }
        }

        if(!found) {
            currentTime++;
            continue;
        }

        // Execute the shortest process for 1 unit time
        rt[shortest]--;
        currentTime++;

        // If process completes
        if(rt[shortest] == 0) {
            completed++;
            ct[shortest] = currentTime;
        }
    }

    double totalWT = 0, totalTAT = 0;

    cout << "\nPID\tAT\tBT\tCT\tTAT\tWT\n";

    for(int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        totalWT += wt[i];
        totalTAT += tat[i];

        cout << pid[i] << "\t" << at[i] << "\t" << bt[i] << "\t"
             << ct[i] << "\t" << tat[i] << "\t" << wt[i] << endl;
    }

    cout << "\nAverage Turnaround Time: " << totalTAT / n;
    cout << "\nAverage Waiting Time: " << totalWT / n;

    return 0;
}
