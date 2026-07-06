#include<iostream>
using namespace std;
int main(){
    int n;

    //Enter number of process
    cout<<"Enter number of process:";
    cin>>n;

    //arrays declaration
    int bt[n], wt[n+1], tat[n];
    
    //Enter burst time of those processes
    cout<<"Enter Burst time for processes:";
    for(int i=0; i<n; i++){
        cin>>bt[i];
    }

    //Enter values into waiting time array (wt)
    cout<<"\n------------------\n";
    int wtsum=0;
    for(int i=0; i<=n; i++){
        
        wt[i]=wtsum;
        wtsum= wtsum+ bt[i];
    }
    
    //Entering values into turn around time array (tat)
    for (int i =0; i<n; i++){
        tat[i]=wt[i+1];
    }


    cout<<"Burst Time           Waiting Time            Turn  Around Time\n";
    for (int i =0; i<n; i++){
        cout<<bt[i]<<"                      "<<wt[i]<<"                      "<<tat[i]<<endl;
    }
    cout<<"\n------------------\n";


    //avg turn around timw
    int tatsum=0;
    for(int i =0; i<n; i++){
        tatsum= tatsum + tat[i];
    }
    float avgtat= (float)tatsum / (float)n;
    cout<<"Average turn around time : "<<avgtat<<" ms\n";

    //avg waiting time
    wtsum=0;
    for(int i =0; i<n; i++){
        wtsum= wtsum + wt[i];
    }
    float avgwt= (float)wtsum / (float)n;
    cout<<"Average waiting time : "<<avgwt<<" ms\n";    

   
}