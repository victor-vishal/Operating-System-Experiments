#include<iostream>
using namespace std;


int abs(int num1, int num2){
    int diff;
    if(num1>num2) diff = num1 - num2;
    else  diff = num2-num1;
    return diff;
}

void sort(int n, int a[]){
    for(int i=0; i<n; i++){
        for(int j=0; j<n-1-i; j++){
            if(a[j]>a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }    
}


void count(int a[], int head, int n, int &less, int &more){
    for(int i=0; i<n; i++){
        if(a[i]<=head) less++;
        else if(a[i]>head) more++;
    }
}

void subarrays(int n, int head, int a[], int l[], int r[]){
    int j=0, k=0;
    for(int i=0; i<n; i++){
        if(a[i]<=head){
            l[j] = a[i];
            j++;
            
        }
        else if(a[i]>head){
            r[k] = a[i];
            k++;
            
        }
    }
}


int main(){
    int n, least, most, head, i;
    
    least =0, most = 199, head = 53, n = 8;
    int rqst[n] = {98,183,37,122,14,124,65,67};


    int less = 0, more = 0;

    int direction;
    cout<<"Enter Direction 0 for left, 1 right ";
    cin>>direction;

    cout<<"GivenData\n";
    for(i=0; i<n; i++){
        cout<<rqst[i]<<" ";
    }
    sort(n, rqst);

    cout<<"\nGivenDataPostSorting\n";
    for(i=0; i<n; i++){
        cout<<rqst[i]<<" ";
    }
    count(rqst, head, n, less, more);//gives the number of elements less and more then head
    
    cout<<"\nNumber of elements smaller or equal to head: "<<less<<"\nElements greater then head: "<<more;
   
    int left[less], right[more];
    subarrays(n, head, rqst, left, right);

    cout<<"\nRequest on left of head\n";
    for(i=0; i<less; i++){
        cout<<left[i]<<" ";
    }

    cout<<"\nRequest on right of head\n";
    for(i=0; i<more; i++){
        cout<<right[i]<<" ";
    }

    int thm=0;

    if(direction==0){
        cout<<"\nHead is moving towards "<<least<<"(left) first\n";
        for(i=less-1; i>=0; i--){
            cout<<"\nCurrent Head position: "<<head;
            thm += abs(left[i], head);
            cout<<"\nvisiting "<<left[i]<<" Current head movement "<<thm<<"\n\n";
            head = left[i];
        }

        cout<<"\nCurrent Head position: "<<head;
        thm += abs(head, 0);
        cout<<"\nvisiting "<<least<<" Current head movement "<<thm<<"\n\n";
        head = least;

        cout<<"\nCurrent Head position: "<<head;
        thm += abs(head, most);
        cout<<"\nvisiting "<<most<<" Current head movement "<<thm<<"\n\n";
        head = most;

        for(i=more-1; i>=0; i++){
            cout<<"\nCurrent Head position: "<<head;
            thm += abs(right[i], head);
            cout<<"\nvisiting "<<right[i]<<"\nCurrent head movement "<<thm<<"\n\n";
            head = right[i];
        }
    }

    else{
        cout<<"\nHead is moving towards "<<most<<" first\n";

        for(i=0; i<more; i++){
            cout<<"\nCurrent Head position: "<<head;
            thm += abs(right[i], head);
            cout<<"\nvisiting "<<right[i]<<"\nCurrent head movement "<<thm<<"\n\n";
            head = right[i];
        }
        
        cout<<"\nCurrent Head position: "<<head;
        thm += abs(head, most);
        cout<<"\nvisiting "<<most<<" Current head movement "<<thm<<"\n\n";
        head = most;

        cout<<"\nCurrent Head position: "<<head;
        thm += abs(head, 0);
        cout<<"\nvisiting "<<least<<" Current head movement "<<thm<<"\n\n";
        head = least;

        for(i=0; i<less; i++){
            cout<<"\nCurrent Head position: "<<head;
            thm += abs(left[i], head);
            cout<<"\nvisiting "<<left[i]<<" Current head movement "<<thm<<"\n\n";
            head = left[i];
        }
    }
}