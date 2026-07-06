#include<iostream>
using namespace std;

int abs(int num1, int num2){
    int diff;
    if(num1<=num2){
        diff = num2 - num1;
    }
    else{
        diff = num1 - num2;
    }
    return diff;
}

int closest(int n, int head, int rqst[], int reached[]){
    int min = 9999, idx = -1;
    for(int i=0; i<n; i++){
        if(abs(head, rqst[i])<min && reached[i] == 0){
            min = abs(rqst[i],head);
            idx = i;
        }
    }
    return idx;
}

int main(){
    int n, head, i, rqst[20], reached[20] = {0};
    int visited = 0;
    int distance=0;
    
    cout<<"Enter number of requests: ";
    cin>>n;

    cout<<"Enter Current Head Position: ";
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
        int idx = -1;
        idx = closest(n, head, rqst, reached);

        distance += abs(rqst[idx], head);
        head = rqst[idx];
        reached[idx] = 1;
        visited++;
        cout<<"\nVisiting "<<rqst[idx]<<"\nCurrent Distance: "<<distance<<" cylinders\n";
    }

    cout<<"Total Head Movement: "<<distance<<" cylinders";
}