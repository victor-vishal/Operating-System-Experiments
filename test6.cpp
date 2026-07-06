#include<iostream>
using namespace std;

int main(){
    int n, i;
    cout<<"Enter process:";
    cin>>n;

    int id[n], bt[n], at[n], ct[n], tat[n], wt[n], completed[n];


    //Populating id, bt, at, completed arrays
    for(i=0; i<n; i++){
        id[i] = i+1;
        cout<<"Enter BT and AT for Process "<<i+1<<": ";
        cin>>bt[i]>>at[i];
        completed[i] = 0;
    }
    //Print PID, bt, id
    cout<<"Given Data \nProcess\tBT\tAT\n";
    for(i=0; i<n; i++){
        cout<<id[i]<<"\t"<<bt[i]<<"\t"<<at[i]<<endl;
    }
    int finished = 0, crt = 0;
    int total_wt = 0, total_tat = 0;
    
    while(finished != n){
        int min_bt = 99999, idx = -1;

        //Selecting Minimum BT uncompleted Process
        for(i=0; i<n; i++){
            if(at[i] <= crt && completed[i] == 0){
                //Select arrived and uncompleted process
                if(bt[i] < min_bt){
                    min_bt = bt[i];
                    idx = i;
                }
                //when two process has same burst time implement FCFS
                else if(bt[i] == min_bt){
                    if(at[i]<at[idx]){
                        idx = i;
                    }
                }
            }
    }

        //If no process arrived than idx = -1 and this code block skips
        if (idx != -1){
            ct[idx] = crt + bt[idx];
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];

            total_tat += tat[idx];
            total_wt += wt[idx];

            crt = ct[idx];
            completed[idx] = 1;
            finished++;
            
        }

        else{//idle case
            // crt++;
            int nextArr = 9999;
            //select the uncompleted unarrived process with least arrival time
            for(i = 0; i<n; i++){
                if(completed[i] == 0 && at[i] < nextArr){
                    nextArr =at[i];
                }
            }
            crt = nextArr;
        }
    }

    cout<<"\nRESULT TABLE:\n";
    cout<<"PID\tAT\tBT\tCT\tTAT\tWT\n";
    for(i=0; i<n; i++){
        cout<<id[i]<<"\t"<<at[i]<<"\t"<<bt[i]<<"\t"<<ct[i]<<"\t"<<tat[i]<<"\t"<<wt[i]<<endl;
        
    }
    float AvgTAT = (float)total_tat/(float)n;
    float AvgWT = (float)total_wt/(float)n;
    cout<<"\nAverage Turn Around Time: "<<AvgTAT<<" ms";
    cout<<"\nAverage Waiting Time: "<<AvgWT<<" ms";
}