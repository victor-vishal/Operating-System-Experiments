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
            crt = at[i];//idle time
        }
        // crt += bt[i];
        // ct[i] = crt;
        // tat[i] = ct[i] - at[i]; 
        // wt[i] = tat[i] - bt[i];

        for(int j = i+1; j<n; j++){
            if(at[j]<=crt){
                if(bt[j]<bt[i]){
                    //swap on the basis of burst time
                    int temp = at[i];
                    at[i] = at[j];
                    at[j] = temp;

                    temp = id[i];
                    id[i] = id[j];
                    id[j] = temp;

                    temp = bt[i];
                    bt[i] = bt[j];
                    bt[j] = temp;
                }
            }
        }
    }


    for(int i=0; i<n; i++){
        if(crt<at[i]){
            crt = at[i];
        }
        crt += bt[i];
        ct[i] = crt;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }   
}