#include<iostream>
using namespace std;

void sort(int at[], int id[], int bt[],  int n){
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

int main(){
    int n = 6;
    int bt[] = {10, 5, 8, 6, 2, 4};
    int at[] = {0, 1, 2, 3, 4, 5};
    int id[] = {1, 2, 3, 4, 5, 6};
    int wt[n], tat[n], ct[n];

    cout<<"\nGiven Data:";
    cout<<"\nProcess\t\tBurst Time\t\tArrival Time\n";
    for(int i=0; i<n; i++){
        cout<<"P"<<id[i]<<"\t\t\t"<<bt[i]<<"\t\t\t"<<at[i]<<endl;
    }



    int crt = 0;
    sort(at, id, bt, n);
    for(int i=0; i<n; i++){
        if(crt<at[i]){
            crt = at[i];
        }
        crt += bt[i];
        ct[i] = crt;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }   
    
//1st sort on the basis of arrival time
//2nd sort on the basis of burst time among the processes that have arrived
//3rd sort on the basis of process id among the processes that have arrived and have the same burst time

for(int i = 0; i<n-1; i++){
    if (at[i] == at[i+1]){
        if(bt[i]>bt[i+1]){
            //swap on the basis of burst time
            int temp = at[i];
            at[i] = at[i+1];    
            at[i+1] = temp;

            temp = id[i];
            id[i] = id[i+1];  
            id[i+1] = temp;
            
            temp = bt[i];
            bt[i] = bt[i+1];
            bt[i+1] = temp;
        }

        if (bt[i] == bt[i+1]){
            //swap on the basis of process id
            int temp = id[i];
            id[i] = id[i+1];
            id[i+1] = temp;
        }
    }
}

    cout<<"\n\nPOST SORTING";
    cout<<"\nProcess\t\tBurst Time\t\tArrival Time\t\tCompletion Time\t\tTurn Around Time\tWaiting Time\n";
    for(int i=0; i<n; i++){
        cout<<"P"<<id[i]<<"\t\t\t"<<bt[i]<<"\t\t\t"<<at[i]<<"\t\t\t"<<ct[i]<<"\t\t\t"<<tat[i]<<"\t\t\t"<<wt[i]<<endl;
    }

}