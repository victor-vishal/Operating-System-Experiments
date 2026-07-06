#include<iostream>
using namespace std;

    int abs(int head, int i, int rqst[]){
        int diff;
        if(rqst[i]>=head){
            diff = rqst[i] - head;
        }
        else{
            diff = head - rqst[i];
        }
        return diff;
    }
    int min(int n, int head, int rqst[], int visit[]){
        int i, idx = -1, min = 9999;
        int diff;
        for(i=0; i<n; i++){
            diff = abs(head,i, rqst)<min;
            if(diff<min && visit[i]==0){
                min = diff;
                idx = i;
            }
        }
        return idx;
    }
    
int main(){
    int n, i, [rqst], head, distance = 0, visited=0;
    cout<<"Enter number of requests:";
    cin>>n;

    int visit[n]={0};

    cout<<"Enter Current Head Position:";
    cin>>head;

    cout<<"Enter "<<n<<" Requests: ";
    for(i=0; i<n; i++){
        cin>>rqst[i];
    }

    cout<<"\nGiven Requests:";
    for(i=0; i<n; i++){
        cout<<rqst[i]<<" ";
    }

    while(visited != n){
        int idx = min(n, head, rqst, visit);
        head = rqst[idx];
        distance += abs(head, idx, rqst);
        cout<<"Visited: "<<rqst[idx]<<endl;
        visit[idx] = 1;
        visited++;
    }    

}
    // int calc(int head, int rqst [], int n){
    //     int distance=0;
    //     for(int i=0; i<n; i++){
    //     distance += abs(head, rqst, i);
    //     head = rqst[i];
    //     }
    //     return distance;
    // }

    // void min(int n, int i, int rqst[], int visit[], int head){
    //     int min = 9999;
    //     int diff=0;
    //     for(i=0; i<n; i++){
    //         if(diff<min && visit[i]==0){
    //             min = diff;
    //         }
    //     }
    // }