#include<iostream>
using namespace std;

struct Process{
    int id, bt, at, ct, tat, wt, completed;
};

int main(){
    int n, i;
    cout<<"Enter process:";
    cin>>n;

    Process p[50];//creates 7 arrays

    //Populating id, bt, at, completed arrays
    for(i=0; i<n; i++){
        p[i].id = i+1;
        cout<<"Enter BT and AT for Process "<<i+1<<": ";
        cin>>p[i].bt>>p[i].at;
        p[i].completed = 0;
    }
    //Print PID, bt, id
    cout<<"Given Data \nProcess\tBT\tAT\n";
    for(i=0; i<n; i++){
        cout<<p[i].id<<"\t"<<p[i].bt<<"\t"<<p[i].at<<endl;
    }
    int finished = 0, crt = 0;
    int total_wt = 0, total_tat = 0;
    
    while(finished != n){
        int min_bt = 99999, idx = -1;

        //Selecting Minimum BT uncompleted Process
        for(i=0; i<n; i++){
            if(p[i].at <= crt && p[i].completed == 0){
                //Select arrived and uncompleted process
                if(p[i].bt < min_bt){
                    min_bt = p[i].bt;
                    idx = i;
                }
                //when two process has same burst time implement FCFS
                else if(p[i].bt == min_bt){
                    if(p[i].at<p[idx].at){
                        idx = i;
                    }
                }
            }
    }

        //If no process arrived than idx = -1 and this code block skips
        if (idx != -1){
            p[idx].ct = crt + p[idx].bt;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;

            total_tat += p[idx].tat;
            total_wt += p[idx].wt;

            crt = p[idx].ct;
            p[idx].completed = 1;
            finished++;
            
        }

        else{//idle case
            // crt++;
            int nextArr = 9999;
            //select the uncompleted unarrived process with least arrival time
            for(i = 0; i<n; i++){
                if(p[i].completed == 0 && p[i].at < nextArr){
                    nextArr =p[i].at;
                }
            }
            crt = nextArr;
        }
    }

    cout<<"\nRESULT TABLE:\n";
    cout<<"PID\tAT\tBT\tCT\tTAT\tWT\n";
    for(i=0; i<n; i++){
        cout<<p[i].id<<"\t"<<p[i].at<<"\t"<<p[i].bt<<"\t"<<p[i].ct<<"\t"<<p[i].tat<<"\t"<<p[i].wt<<endl;
        
    }
    float AvgTAT = (float)total_tat/(float)n;
    float AvgWT = (float)total_wt/(float)n;
    cout<<"\nAverage Turn Around Time: "<<AvgTAT<<" ms";
    cout<<"\nAverage Waiting Time: "<<AvgWT<<" ms";
}