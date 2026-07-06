#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number of process: ";
    cin>>n;
    int i=0;
    int bt[n], id[n], ct[n], tat[n], wt[n], remtime[n];
    int completed[n]={0};
    for(i =0; i<n; i++){
        id[i] = i+1;
        cout<<"Enter Burst Time of Process P"<<id[i]<<": ";
        cin>>bt[i];
        remtime[i] = bt[i];
    }

    cout<<"\nGiven Data:\nPID\tBT\n";
    for(i =0; i<n; i++){
        cout<<id[i]<<"\t"<<bt[i];
        cout<<endl;
    }

    int crt=0;
    int tq = 2;
    int finished = 0;
    int rt = 0;

    while(finished != n){
        for(i=0; i<n; i++){
            if(completed[i]==0){
                if (remtime[i]>=tq){
                    rt = tq;

                    //Execute the process
                    remtime[i] -= rt;
                    crt += rt;
                }

                else if(remtime[i]<tq && remtime[i]!=0){
                    //execute
                    rt = remtime[i];
                    crt +=rt;
                    remtime[i] -= rt;

                }

                if(remtime[i] == 0){
                    completed[i] = 1;
                    ct[i] = crt;
                    finished++;
                }
                
            }
        }


        // finished++;
    }
        int tatsum =0, wtsum = 0;
        //Calculation
        for(i=0; i<n; i++){
            tat[i] = ct[i] - 0;
            tatsum += tat[i];

            wt[i] = tat[i] - bt[i];
            wtsum += wt[i];
        }

        cout<<"PID\tBT\tTAT\tWT\n";
        for(i=0; i<n; i++){
            cout<<id[i]<<"\t"<<bt[i]<<"\t"<<tat[i]<<"\t"<<wt[i]<<"\n";
        }

        cout<<"AVG TAT: "<<(float)tatsum/(float)n;
        cout<<"AVG WT: "<<(float)wtsum/(float)n;
}