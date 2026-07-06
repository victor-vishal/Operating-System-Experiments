#include<iostream>
using namespace std;

int abs(int head, int rqst[], int i){
    int dif;
    if(head>=rqst[i]){
        dif = head-rqst[i];
    }

    else if(head<rqst[i]){
        dif = rqst[i]-head;
    }

    return dif;

}

int calc(int head, int rqst [], int n){
    int distance=0;
    for(int i=0; i<n; i++){
    distance += abs(head, rqst, i);
    head = rqst[i];
    }
    return distance;
}

int main(){
    int n, i, rqst[20], head;

    cout<<"Enter number of requests:";
    cin>>n;

    cout<<"Enter Current Head Position:";
    cin>>head;

    cout<<"Enter "<<n<<" Elements: ";
    for(i=0; i<n; i++){
        cin>>rqst[i];
    }

    cout<<"\nGiven Requests:";
    for(i=0; i<n; i++){
        cout<<rqst[i]<<" ";
    }

    cout<<"Total Head Movement :"<<calc(head, rqst, n)<<" cylinders";    

}