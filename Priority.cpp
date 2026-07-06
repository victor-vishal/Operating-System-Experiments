#include<iostream>
using namespace std;

void sort(int at [], int id[], int bt[], int pr[],  int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
        if (at[j+1]<at[j]){
            int temp = at[j];
            at[j] = at[j+1];
            at[j+1] = temp;

            temp = id[j];
            id[j] = id[j+1];
            id[j+1] = temp;

            temp = bt[j];
            bt[j] = bt[j+1];
            bt[j+1] = temp;

            temp = pr[j];
            pr[j] = pr[j+1];
            pr[j+1] = temp;
            }
        }
    }
}

float avg(int arr[], int n){
    int sum=0;
    for (int i=0; i<n; i++){
        sum += arr[i];
    }
    float average = (float)sum/(float)n;
    return average;
}

int main(){
    int n;
    cout<<"enter number of process: ";
    cin>>n;
    int i=0;
    int bt[n], id[n], ct[n], tat[n], wt[n], at[n], pr[n];
    int completed[n]={0};

    for(i =0; i<n; i++){
        id[i] = i+1;
        cout<<"Enter Burst Time, Arrival Time and Priority of Process P"<<id[i]<<": ";
        cin>>bt[i]>>at[i]>>pr[i]; 
        if (pr[i]<0) {
            cout<<"\nEnter Valid Priority (greater than -1)\n";
            cin>>pr[i];
        }
    }

    cout<<"\nGiven Data:\nPID\tBT\tAT\tPR\n";
    for(i=0; i<n; i++){
        cout<<id[i]<<"\t"<<bt[i]<<"\t"<<at[i]<<"\t"<<pr[i]<<"\n";
    }

    sort(at, id, bt, pr, n);

    cout<<"\nPost Sorting on the basis of Arrival Time:\n";
    cout<<"PID\tBT\tAT\tPR\n";
    for(i=0; i<n; i++){
        cout<<id[i]<<"\t"<<bt[i]<<"\t"<<at[i]<<"\t"<<pr[i]<<"\n";
    }


    int finished = 0, crt = 0;
    while(finished !=n){
        int maxpr = -1, idx=-1;
        for(i=0; i<n; i++){
            if(at[i]<=crt && completed[i]==0){//choose uncompleted and arrived Process
                    
                if(maxpr<pr[i]){
                    maxpr = pr[i];
                    idx =i;
                }

                //Array is pre sorted by arrival time
                // choose lower PID in case of same Priority and Same PID
                else if(maxpr == pr[i]){
                    if(at[i]<at[idx]){
                        idx = i;
                    }
                    else if(at[i] == at[idx] && id[i] < id[idx]) {
                        idx = i;
                    }          

                }
            }       
        }
        
        if(idx != -1){
            //Execute Process
            crt+=bt[idx];
            ct[idx] = crt;
            tat[idx] = ct[idx] -at[idx];
            wt[idx] = tat[idx] - bt[idx];
            completed[idx] = 1;
            finished++;
        }

        else{
            int nextarr = -1;
            for(i = 0; i<n; i++){
                if (completed[i]==0){
                    if(nextarr == -1 || at[i] < nextarr){
                        nextarr = at[i];
                    }
                }
            }
            crt = nextarr;
        }
    }

        // cout<<"\n\nCalculation:\n";
        // cout<<"PID\tBT\tAT\tPR\tCT\tTAT\tWT\n";
        
        // for(i = 0; i<n; i++){
        //     cout<<id[i]<<"\t"<<bt[i]<<"\t"<<at[i]<<"\t"<<pr[i]<<"\t"<<ct[i]<<"\t"<<tat[i]<<"\t"<<wt[i]<<"\n";
        // }

    cout<<"\nAverage Turn Around Time : "<<avg(tat,n)<<" ms\n";
    cout<<"\nAverage Waiting Time : "<<avg(wt,n)<<" ms\n";

}