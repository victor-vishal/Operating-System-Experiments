#include <iostream>
using namespace std;

// Defining the container for process data
struct Process {
    int id;
    int at; // Arrival Time
    int bt; // Burst Time
    int ct; // Completion Time
    int tat; // Turnaround Time
    int wt;  // Waiting Time
    int completed; // 0 for false, 1 for true
};

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    // Create an array of our struct
    Process p[100]; 

    for (int i = 0; i < n; i++) {
        p[i].id = i + 1;
        cout << "Enter AT and BT for Process " << p[i].id << ": ";
        cin >> p[i].at >> p[i].bt;
        p[i].completed = 0; // Initialize as not finished
    }
 
    int finished = 0, current_time = 0;
    float total_wt = 0, total_tat = 0;

    while (finished != n) {
        int idx = -1;
        int min_bt = 999999;

        // Selection Logic
        for (int i = 0; i < n; i++) {
        // Check if process has arrived and isn't done yet
            if (p[i].at <= current_time && p[i].completed == 0) {
                
                // 1. Primary rule: Shortest Burst Time wins
                if (p[i].bt < min_bt) {
                    min_bt = p[i].bt;
                    idx = i;
                }
                
                // 2. Tie-breaker: If Burst Times are equal, pick lower Process ID
                else if (p[i].bt == min_bt) {
                    if (p[i].id < p[idx].id) {
                        idx = i;
                    }
                }
        }
    }


        if (idx != -1) {
            // Update the struct members for the selected process
            p[idx].ct = current_time + p[idx].bt;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;

            total_tat += p[idx].tat;
            total_wt += p[idx].wt;

            current_time = p[idx].ct;
            p[idx].completed = 1;
            finished++;
        } else {
            current_time++; // Wait for a process to arrive
        }
    }

    // Results Table
    cout << "\nPID\tAT\tBT\tCT\tTAT\tWT\n";
    for (int i = 0; i < n; i++) {
        cout << p[i].id << "\t" << p[i].at << "\t" << p[i].bt << "\t" 
             << p[i].ct << "\t" << p[i].tat << "\t" << p[i].wt << endl;
    }

    cout << "\nAvg Turnaround: " << total_tat / n;
    cout << "\nAvg Waiting: " << total_wt / n << endl;

    return 0;
}
