#include<iostream>
using namespace std;

void sort(int at [], int id[], int bt[],  int n){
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
            
        }
        }
    }
}
    
float avg(int arr[], int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    return ((float)sum/(float)n);
}

int main(){

    int n, i;
    cout<<"Enter number of Process : ";
    cin>>n;

    int bt[n], at[n], wt[n], tat[n], ct[n], id[n];
    
    cout<<"\n\nEnter Process BURST TIME & ARRIVAL TIME :\n";
    for(i=0; i<n; i++){
        id[i]=i+1;
        cout<<"P"<<id[i]<<" : ";
        cin>>bt[i];
        cin>>at[i];
    }
    
    cout<<"\n------------------------------------------------------";
    cout<<"\nProcess\t\tBurst Time\t\tArrival Time\n";
    for(i=0; i<n; i++){
        cout<<"P"<<id[i]<<"\t\t"<<bt[i]<<"\t\t"<<at[i]<<endl;
    }
    cout<<"------------------------------------------------------";

    cout<<"\n\n\n------------------------------------------------------";
    sort(at, id, bt, n);
    cout<<"\n\n\nPOST SORTING";

    cout<<"\nProcess\t\tBurst Time\t\tArrival Time\n";
    for(i=0; i<n; i++){
        cout<<"P"<<id[i]<<"\t\t\t"<<bt[i]<<"\t\t\t"<<at[i]<<endl;
    }
    cout<<"------------------------------------------------------\n";




    int crt=0;
    for(i=0; i<n; i++){
        if(crt<at[i]){//CPU idle
            crt=at[i];
        }

        crt+=bt[i];
        ct[i] = crt;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt [i];

    }
    cout<<"\n\n\n------------------------------------------------------";
    cout<<"\nProcess\tBurstTime\tArrivalTime\tCompletionTime\tTurnAroundTime\tWaitingTime\n";
    for(i=0; i<n; i++){
        cout<<"P"<<id[i]<<"\t\t"<<bt[i]<<"\t\t"<<at[i]<<"\t\t"<<ct[i]<<"\t\t"<<tat[i]<<"\t\t"<<wt[i]<<endl;
    }
    cout<<"------------------------------------------------------\n\n";

    //Calculating Average of waiting time and Turn Around TIme
    cout<<"\n\n\n------------------------------------------------------";
    cout<<"\nAverage Turn Around Time: "<<(float)avg(tat, n)<<"ms";
    cout<<"\nAverage Waiting Time: "<<(float)avg(wt,n)<<"ms";
    cout<<"\n----------------------------------------------------------";
}

